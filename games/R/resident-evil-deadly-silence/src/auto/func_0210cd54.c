/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Thread {
    u8 f0[0x94];
} Thread;

typedef struct CardCmd {
    s32 result;
    s32 f4;
    s32 f8;
    u32 src;
    u32 dst;
    u32 len;
} CardCmd;

typedef struct Card {
    CardCmd *cmd;
    s32 f4;
    volatile s32 lockOwner;  // volatile: lock shared between threads, reloaded after each store
    volatile s32 lockCount;  // volatile: lock shared between threads, reloaded after each store
    u16 lockQueue[2];
    s32 lockTarget;
    u32 src;
    u32 dst;
    u32 len;
    u32 dma;
    s32 reqType;
    s32 reqRetry;
    s32 reqMode;
    void (*callback)(void *arg);
    void *callbackArg;
    void (*task)(struct Card *self);
    Thread thread;
    Thread *curThread;
    u32 priority;
    u16 busyQueue[2];
    volatile u32 flag;  // volatile: status bits changed by the interrupt handler
    s32 fe4[7];
    u8 cache[0x100];
} Card;

typedef struct RomStat {
    void (*readFunc)(struct RomStat *);
    u32 ctrl;
    u8 *cachePage;
    u32 dummy[5];
    u8 cacheBuf[0x200];
} RomStat;

extern Card data_0215a960;

void func_02102794(u32 mask);
void func_02102810(u32 mask);
void func_021029a0(u32 mask, void (*handler)(void));
void func_0210469c(void *start, u32 size);
void func_021046b8(void *start, u32 size);
void func_021046f8(void);
void func_02104710(void *start, u32 size);
u32 func_02104bfc(void);
s32 func_021054ac(void);
void func_021054c0(s32 state);
void func_0210cf88(void);
void func_0210ceb0(void);

static inline s32 IsInTcm(u32 buf, u32 len) {
    const u32 i = 0x01FF8000;
    const u32 d = func_02104bfc();

    return ((i < buf + len) && (i + 0x8000 > buf)) || ((d < buf + len) && (d + 0x4000 > buf));
}

static inline u32 GetRomFlag(u32 flag) {
    const u32 ctrl = *(volatile u32 *) 0x027FFE60;

    return (ctrl & ~0x07000000) | flag | 0x80000000 | 0x20000000;
}

s32 func_0210cd54(RomStat *p) {
    Card *const c     = &data_0215a960;
    const u32 dst     = c->dst;
    u32 len           = c->len;
    const s32 isAsync = !(dst & 3) && (c->dma <= 3) && !IsInTcm(dst, len) && !((c->src | len) & 0x1FF) && (len > 0);

    p->ctrl = GetRomFlag(0x01000000);
    if (isAsync) {
        s32 state = func_021054ac();

        func_02104710((void *) dst, len);
        {
            u32 pos = dst;
            u32 mod = dst & 0x1F;

            if (mod) {
                pos -= mod;
                func_021046b8((void *) pos, 0x20);
                func_021046b8((void *) (pos + len), 0x20);
                len += 0x20;
            }
            func_0210469c((void *) pos, len);
            func_021046f8();
        }
        func_021029a0(0x80000, func_0210ceb0);
        func_02102794(0x80000);
        func_02102810(0x80000);
        func_021054c0(state);
        func_0210cf88();
    }
    return isAsync;
}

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
    s32 lockOwner;
    s32 lockCount;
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
    u32 flag;
    s32 fe4[7];
    u8 cache[0x100];
} Card;

typedef struct ThreadInfo {
    u16 f0[4];
    Thread *current;
} ThreadInfo;

extern Card data_0215a960;
extern ThreadInfo data_02158894;

s32 func_021054ac(void);
void func_021054c0(s32 state);
void func_02103b00(u16 *queue);
void func_02103a8c(u16 *queue);
void func_02103a58(Thread *t);

static inline void BeginTask(Card *p, void (*callback)(void *arg), void *arg) {
    s32 state = func_021054ac();

    if (p->flag & 4) {
        do {
            func_02103b00((u16 *) p->busyQueue);
        } while (p->flag & 4);
    }
    p->flag |= 4;
    p->callback    = callback;
    p->callbackArg = arg;
    func_021054c0(state);
}

typedef struct RomStat {
    void (*read)(struct RomStat *self);
    u32 ctrl;
} RomStat;

extern u32 data_0215af60;
extern RomStat data_0215af80;
void func_0210c188(void);
void func_02105928(u32 dma);
s32 func_0210cd54(RomStat *r);
void func_0210c9f8(void);
void func_0210c3fc(void (*task)(Card *self));
void func_0210cbb0(Card *p);

void func_0210ca88(u32 dma, u32 src, u32 dst, u32 len, void (*callback)(void *arg), void *arg, s32 isAsync) {
    Card *p    = (Card *) &data_0215a960;
    RomStat *r = &data_0215af80;

    func_0210c188();
    BeginTask(p, callback, arg);
    p->dma = dma;
    p->src = src + data_0215af60;
    p->dst = dst;
    p->len = len;
    if (dma <= 3) {
        func_02105928(dma);
    }
    if (func_0210cd54(r)) {
        if (!isAsync) {
            func_0210c9f8();
        }
    } else if (isAsync) {
        func_0210c3fc(func_0210cbb0);
    } else {
        p->curThread = data_02158894.current;
        func_0210cbb0(p);
    }
}

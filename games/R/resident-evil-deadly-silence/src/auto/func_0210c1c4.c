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

extern Card data_0215a960;
extern CardCmd data_0215a920;
extern u8 data_0215af60[];

void func_021060e8(u32 v, void *dst, u32 size);
void func_021046d4(void *p, u32 size);
void func_0210626c(const void *src, void *dst, u32 size);
void func_02103c54(Thread *t, void (*func)(void *arg), void *arg, void *stack, u32 size, u32 priority);
void func_02103a58(Thread *t);
void func_02107d18(s32 tag, void (*callback)(void));
void func_0210c178(s32 on);
void func_0210d254(void *arg);
void func_0210d2b0(void);

static inline void CpuFillFast(void *dst, u32 value, u32 size) {
    volatile u32 data = value;

    func_021060e8(data, dst, size);
}

static inline void CpuClearFast(void *dst, u32 size) {
    CpuFillFast(dst, 0, size);
}

void func_0210c1c4(void) {
    Card *p = &data_0215a960;

    p->lockOwner  = -3;
    p->lockCount  = 0;
    p->lockTarget = 0;
    p->cmd        = &data_0215a920;
    CpuClearFast(&data_0215a920, 0x40);
    func_021046d4(&data_0215a920, 0x40);
    if (*(volatile u16 *) 0x027FFC40 != 2) {
        func_0210626c((void *) 0x027FFE00, (void *) 0x027FFA80, 0x160);
    }
    p->lockQueue[0] = 0;
    p->busyQueue[0] = 0;
    p->priority     = 4;
    func_02103c54(&p->thread, func_0210d254, 0, data_0215af60, 0x400, p->priority);
    func_02103a58(&p->thread);
    func_02107d18(11, func_0210d2b0);
    if (*(volatile u16 *) 0x027FFC40 != 2) {
        func_0210c178(1);
    }
}

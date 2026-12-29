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

s32 func_021054ac(void);
void func_021054c0(s32 state);
void func_02103b00(u16 *queue);
void func_02103a8c(u16 *queue);
void func_02103a58(Thread *t);

static inline void BeginTask(Card *p, void (*callback)(void *arg), void *arg) {
    s32 state = func_021054ac();

    while (p->flag & 4) {
        func_02103b00(p->busyQueue);
    }
    p->flag |= 4;
    p->callback    = callback;
    p->callbackArg = arg;
    func_021054c0(state);
}

static inline void EndTask(Card *p) {
    void (*callback)(void *arg) = p->callback;
    void *arg                   = p->callbackArg;
    s32 state                   = func_021054ac();

    p->flag &= ~0xC;
    func_02103a8c(p->busyQueue);
    if (p->flag & 0x10) {
        func_02103a58(&p->thread);
    }
    func_021054c0(state);
    if (callback != 0) {
        callback(arg);
    }
}

void func_0210d254(void *arg) {
    Card *p = &data_0215a960;

    for (;;) {
        s32 state = func_021054ac();

        while (!(p->flag & 8)) {
            p->curThread = &p->thread;
            func_02103b00(0);
        }
        func_021054c0(state);
        p->task(p);
    }
}

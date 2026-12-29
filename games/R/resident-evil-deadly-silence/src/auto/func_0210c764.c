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
extern const char _SDK_NintendoBackup[];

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

void func_02000b44(const char *symbol);
void func_0210c3fc(void (*task)(Card *self));
void func_0210c858(Card *p);

s32 func_0210c764(u32 src, u32 dst, u32 len, void (*callback)(void *arg), void *arg, s32 isAsync, s32 type, s32 retry,
                  s32 mode) {
    Card *p = (Card *) &data_0215a960;

    func_02000b44(_SDK_NintendoBackup);
    BeginTask(p, callback, arg);
    p->src      = src;
    p->dst      = dst;
    p->len      = len;
    p->reqType  = type;
    p->reqRetry = retry;
    p->reqMode  = mode;
    if (isAsync) {
        func_0210c3fc(func_0210c858);
        return 1;
    }
    data_0215a960.curThread = data_02158894.current;
    func_0210c858(p);
    return p->cmd->result == 0 ? 1 : 0;
}

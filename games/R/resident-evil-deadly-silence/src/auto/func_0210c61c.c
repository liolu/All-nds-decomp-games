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

void func_02000b44(const char *symbol);
void func_02105528(void);
void func_0210c188(void);
void func_0210c444(s32 type);
s32 func_0210d118(Card *p, s32 type, s32 retry);

s32 func_0210c61c(s32 type) {
    Card *p = &data_0215a960;

    func_02000b44(_SDK_NintendoBackup);
    if (type == 0) {
        func_02105528();
    }
    func_0210c188();
    BeginTask(p, 0, 0);
    func_0210c444(type);
    data_0215a960.curThread = data_02158894.current;
    func_0210d118(p, 2, 1);
    p->cmd->src = 0;
    p->cmd->dst = (u32) p->cache;
    p->cmd->len = 1;
    func_0210d118(p, 6, 1);
    EndTask(p);
    return p->cmd->result == 0 ? 1 : 0;
}

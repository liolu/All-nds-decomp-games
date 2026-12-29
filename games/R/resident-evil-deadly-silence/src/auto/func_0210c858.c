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

extern const char _SDK_NintendoBackup[];

s32 func_021054ac(void);
void func_021054c0(s32 state);
void func_02103b00(u16 *queue);
void func_02103a8c(u16 *queue);
void func_02103a58(Thread *t);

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
void func_0210469c(void *p, u32 size);
void func_021046d4(void *p, u32 size);
void func_021046f8(void);
void func_0210626c(const void *src, void *dst, u32 size);
s32 func_0210d118(Card *p, s32 type, s32 retry);

static inline void FlushCache(Card *p, u32 len) {
    func_021046d4((void *) p->cache, len);
    func_021046f8();
}

static inline void Fill(Card *p, u32 len) {
    func_0210626c((const void *) p->src, p->cache, len);
    func_021046d4(p->cache, len);
    func_021046f8();
}

static inline void Send(Card *p, u32 len) {
    func_0210626c((const void *) p->src, p->cache, len);
    func_021046d4(p->cache, len);
    func_021046f8();
    p->cmd->src = (u32) p->cache;
    p->cmd->dst = p->dst;
}

void func_0210c858(Card *p) {
    s32 type  = p->reqType;
    s32 mode  = p->reqMode;
    s32 retry = p->reqRetry;
    u32 len;
    u8 *cache;

    cache = p->cache;
    func_02000b44(_SDK_NintendoBackup);

    do {
        len = p->len;
        if (len > sizeof(p->cache)) {
            len = sizeof(p->cache);
        }
        p->cmd->len = len;
        if (mode == 0) {
            func_0210469c(p->cache, len);
            p->cmd->src = p->src;
            p->cmd->dst = (u32) p->cache;
        } else {
            u8 *buf = p->cache;
            func_0210626c((const void *) p->src, buf, len);
            func_021046d4(p->cache, len);
            func_021046f8();
            p->cmd->src = (u32) buf;
            p->cmd->dst = p->dst;
        }
        if (!func_0210d118(p, type, retry)) {
            break;
        }
        if (mode == 2) {
            if (!func_0210d118(p, 9, 1)) {
                break;
            }
        } else if (mode == 0) {
            func_0210626c(p->cache, (void *) p->dst, len);
        }
        p->src += len;
        p->dst += len;
        p->len -= len;
    } while (p->len > 0);
    EndTask(p);
}

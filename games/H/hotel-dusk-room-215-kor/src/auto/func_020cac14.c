/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

extern u8 BuildInfo[];

typedef struct {
    s32 result;
    u8 pad_4[8];
    u32 src;
    u32 dst;
    u32 len;
} CardArg;

typedef struct {
    u8 data[0xC0];
} Thread;

typedef struct {
    CardArg *arg;
    s32 unk_4;
    s32 lockOwner;
    s32 lockCount;
    void *lockQueue[2];
    s32 lockTarget;
    u32 src;
    u32 dst;
    u32 len;
    s32 unk_28;
    s32 reqType;
    s32 retry;
    s32 mode;
    void (*callback)(s32);
    s32 callbackArg;
    s32 unk_40;
    Thread thread;
    void *currentThread;
    s32 priority;
    void *queue[2];
    volatile u32 flags;
    u8 pad_118[8];
    u8 buffer[0x100];
} Card;

typedef struct {
    s32 unk_0;
    void *current;
} ThreadInfo;

extern Card data_021fc1e0;
extern ThreadInfo data_021fa084;

void func_02004b9c();
void func_020c1e6c();
void func_020c1e04();
void func_020c1db4();
void func_020ca5a4();
s32 func_020c2e48();
void func_020c2e5c();
void func_020c31b4();
void func_020ca490();
s32 func_020cb4e8();

static inline void Card_EndTask(Card *card) {
    void (*callback)(s32);
    s32 arg;
    s32 irq;

    callback = card->callback;
    arg      = card->callbackArg;
    irq      = func_020c2e48();
    card->flags &= ~0x4C;
    func_020c1e04(card->queue);
    if (card->flags & 0x10) {
        func_020c1e6c(&card->thread);
    }
    func_020c2e5c(irq);
    if (callback != NULL) {
        callback(arg);
    }
}

s32 func_020cac14(s32 type) {
    Card *card = &data_021fc1e0;
    s32 irq;

    func_02004b9c(BuildInfo + 0x24);
    if (type == 0) {
        func_020c31b4();
    }
    func_020ca490();
    irq = func_020c2e48();
    while (card->flags & 4) {
        func_020c1db4(card->queue);
    }
    card->flags |= 4;
    card->callback    = NULL;
    card->callbackArg = 0;
    func_020c2e5c(irq);
    func_020ca5a4(type);
    data_021fc1e0.currentThread = data_021fa084.current;
    func_020cb4e8(card, 2, 1);
    card->arg->src = 0;
    card->arg->dst = (u32) card->buffer;
    card->arg->len = 1;
    func_020cb4e8(card, 6, 1);
    Card_EndTask(card);
    return card->arg->result == 0;
}

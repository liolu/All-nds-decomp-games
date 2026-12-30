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

extern Card data_021fb780;
extern ThreadInfo data_021f9694;

void func_02004b60();
void func_020c1d18();
void func_020c1d4c();
void func_020c1dcc();
s32 func_020c3358();
void func_020c336c();
void func_020c3638();
void func_020cb288();
void func_020cb54c();
s32 func_020cc4d0();

s32 func_020cb880(s32 type) {
    Card *card = &data_021fb780;
    s32 irq;
    void (*callback)(s32);
    s32 arg;

    func_02004b60(BuildInfo + 0x24);
    if (type == 0) {
        func_020c3638();
    }
    func_020cb288();
    irq = func_020c3358();
    while (card->flags & 4) {
        func_020c1dcc(card->queue);
    }
    card->flags |= 4;
    card->callback    = NULL;
    card->callbackArg = 0;
    func_020c336c(irq);
    func_020cb54c(type);
    data_021fb780.currentThread = data_021f9694.current;
    func_020cc4d0(card, 2, 1);
    card->arg->src = 0;
    card->arg->dst = (u32) card->buffer;
    card->arg->len = 1;
    func_020cc4d0(card, 6, 1);
    callback = card->callback;
    arg      = card->callbackArg;
    irq      = func_020c3358();
    card->flags &= ~0x4C;
    func_020c1d4c(card->queue);
    if (card->flags & 0x10) {
        func_020c1d18(&card->thread);
    }
    func_020c336c(irq);
    if (callback != NULL) {
        callback(arg);
    }
    return card->arg->result == 0;
}

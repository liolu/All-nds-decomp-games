/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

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
    u32 flags;
    u8 pad_118[8];
    u8 buffer[0x100];
} Card;

typedef struct {
    s32 unk_0;
    void *current;
} ThreadInfo;

extern u8 BuildInfo[];
extern Card data_021fb780;
extern ThreadInfo data_021f9694;

void func_02004b60();
void func_020c1dcc();
s32 func_020c3358();
void func_020c336c();
void func_020cb504();
void func_020cbb0c(Card *card);

s32 func_020cba18(u32 src, u32 dst, u32 len, void (*callback)(s32), s32 arg, s32 async, s32 reqType, s32 retry, s32 mode) {
    Card *const card = &data_021fb780;
    s32 irq;

    func_02004b60(BuildInfo + 0x24);
    irq = func_020c3358();
    while (card->flags & 4) {
        func_020c1dcc(card->queue);
    }
    card->flags |= 4;
    card->callback    = callback;
    card->callbackArg = arg;
    func_020c336c(irq);
    card->src     = src;
    card->dst     = dst;
    card->len     = len;
    card->reqType = reqType;
    card->retry   = retry;
    card->mode    = mode;
    if (async) {
        func_020cb504(func_020cbb0c);
        return 1;
    }
    data_021fb780.currentThread = data_021f9694.current;
    func_020cbb0c(card);
    return card->arg->result == 0;
}

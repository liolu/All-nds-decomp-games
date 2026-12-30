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

extern Card data_021fec40;
extern ThreadInfo data_021fcb54;

void func_02004b60();
void func_020c3ad0();
void func_020c3b04();
void func_020c3b84();
s32 func_020c5198();
void func_020c51ac();
void func_020c54f4();
void func_020cd144();
void func_020cd408();
s32 func_020ce38c();

s32 func_020cd73c(s32 type) {
    Card *card = &data_021fec40;
    s32 irq;
    void (*callback)(s32);
    s32 arg;

    func_02004b60(BuildInfo + 0x24);
    if (type == 0) {
        func_020c54f4();
    }
    func_020cd144();
    irq = func_020c5198();
    while (card->flags & 4) {
        func_020c3b84(card->queue);
    }
    card->flags |= 4;
    card->callback    = NULL;
    card->callbackArg = 0;
    func_020c51ac(irq);
    func_020cd408(type);
    data_021fec40.currentThread = data_021fcb54.current;
    func_020ce38c(card, 2, 1);
    card->arg->src = 0;
    card->arg->dst = (u32) card->buffer;
    card->arg->len = 1;
    func_020ce38c(card, 6, 1);
    callback = card->callback;
    arg      = card->callbackArg;
    irq      = func_020c5198();
    card->flags &= ~0x4C;
    func_020c3b04(card->queue);
    if (card->flags & 0x10) {
        func_020c3ad0(&card->thread);
    }
    func_020c51ac(irq);
    if (callback != NULL) {
        callback(arg);
    }
    return card->arg->result == 0;
}

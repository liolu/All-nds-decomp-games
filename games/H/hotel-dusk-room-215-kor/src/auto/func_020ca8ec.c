/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

extern u8 BuildInfo[];

typedef struct {
    s32 result;
    u8 pad_4[8];
    u32 src;
    u32 dst;
    u32 len;
    u8 pad_18[8];
    u32 unk_20;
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

extern Card data_021fc1e0 __attribute__((aligned(32)));
extern ThreadInfo data_021fa084;

void func_02004b9c();
void func_020c1e6c();
void func_020c1e04();
void func_020c2464();
void func_020c249c();
void func_020c24c0();
s32 func_020c2e48();
void func_020c2e5c();
void func_020c38a4();
s32 func_020cabec();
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

void func_020ca8ec(Card *card) {
    s32 mode = card->mode;
    u32 page = 0x100;
    u8 *buffer;
    s32 reqType = card->reqType;
    u32 len;
    s32 retry = card->retry;

    func_02004b9c(BuildInfo + 0x24);
    if (reqType == 11) {
        page = func_020cabec();
    } else if (reqType == 15) {
        page = data_021fc1e0.arg->unk_20;
    }
    buffer = card->buffer;
    do {
        len = card->len;
        if (page < len) {
            len = page;
        }
        card->arg->len = len;
        if (card->flags & 0x40) {
            card->flags &= ~0x40;
            card->arg->result = 7;
            break;
        }
        switch (mode) {
            case 0:
                func_020c2464(buffer, len);
                card->arg->src = card->src;
                card->arg->dst = (u32) buffer;
                break;
            case 1:
            case 2:
                func_020c38a4((void *) card->src, buffer, len);
                func_020c249c(buffer, len);
                func_020c24c0();
                card->arg->src = (u32) buffer;
                card->arg->dst = card->dst;
                break;
            case 3:
                card->arg->src = card->src;
                card->arg->dst = card->dst;
                break;
        }
        if (func_020cb4e8(card, reqType, retry) == 0) {
            break;
        }
        if (mode == 2) {
            if (func_020cb4e8(card, 9, 1) == 0) {
                break;
            }
        } else if (mode == 0) {
            func_020c38a4(buffer, card->dst, len);
        }
        card->src += len;
        card->dst += len;
        card->len -= len;
    } while (card->len != 0);
    Card_EndTask(card);
}

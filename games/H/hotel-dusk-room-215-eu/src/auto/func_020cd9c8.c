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
void func_020c46c4();
void func_020c46fc();
void func_020c4720();
s32 func_020c5198();
void func_020c51ac();
void func_020c5bec();
s32 func_020cd898();
s32 func_020ce38c();

void func_020cd9c8(Card *card) {
    s32 reqType = card->reqType;
    s32 mode    = card->mode;
    s32 retry   = card->retry;
    u32 page    = 0x100;
    u32 len;
    void (*callback)(s32);
    s32 arg;
    s32 irq;

    func_02004b60(BuildInfo + 0x24);
    if (reqType == 11) {
        page = func_020cd898();
    }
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
                func_020c46c4(card->buffer, len);
                card->arg->src = card->src;
                card->arg->dst = (u32) card->buffer;
                break;
            case 1:
            case 2:
                func_020c5bec((void *) card->src, (u8 *) card + 0x120, len);
                func_020c46fc(card->buffer, len);
                func_020c4720();
                card->arg->src = (u32) card + 0x120;
                card->arg->dst = card->dst;
                break;
            case 3:
                card->arg->src = card->src;
                card->arg->dst = card->dst;
                break;
        }
        if (func_020ce38c(card, reqType, retry) == 0) {
            break;
        }
        if (mode == 2) {
            if (func_020ce38c(card, 9, 1) == 0) {
                break;
            }
        } else if (mode == 0) {
            func_020c5bec(card->buffer, card->dst, len);
        }
        card->src += len;
        card->dst += len;
        card->len -= len;
    } while (card->len != 0);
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
}

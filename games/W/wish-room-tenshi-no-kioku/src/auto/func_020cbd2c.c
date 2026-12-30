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

s32 func_020cbd08();
void func_020cb2c4();
void func_020cc8bc();
extern s32 data_021fbda0;
extern s32 data_021fbdc0;

void func_020cbd2c(void) {
    Card *card = &data_021fb780;

    if (card->flags != 0) {
        return;
    }
    card->flags = 1;
    card->src = card->dst = card->len = 0;
    card->unk_28                      = -1;
    card->callback                    = NULL;
    card->callbackArg                 = 0;
    data_021fbda0                     = 0;
    func_020cb2c4();
    data_021fbdc0 = func_020cbd08();
    func_020cc8bc();
}

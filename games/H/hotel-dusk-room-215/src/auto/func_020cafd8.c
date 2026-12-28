/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

/* CARDi_InitCommon of the NitroSDK. The lock fields are volatile in the original structure (CARDiCommon in the
 * public pokeheartgold decompilation, CARD_common.h). */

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
    volatile s32 lockOwner;
    volatile s32 lockCount;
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

extern Card data_021fb700;
extern ThreadInfo data_021f9614;

void func_020c1a2c();
void func_020c1c88();
void func_020c2658();
void func_020c38ec();
void func_020c3a44();
void func_020c5674();
void func_020caf8c();
void func_020cc338();
void func_020cc394();
extern u8 data_021fb6a0[];
extern u8 data_021fbd20[];

void func_020cafd8(void) {
    Card *card = &data_021fb700;

    card->lockOwner  = -3;
    card->lockCount  = 0;
    card->lockTarget = 0;
    card->arg        = (CardArg *) data_021fb6a0;
    func_020c38ec(0, data_021fb6a0, 0x60);
    func_020c2658(data_021fb6a0, 0x60);
    if (*(u16 *) 0x027FFC40 != 2) {
        func_020c3a44(0x027FFE00, 0x027FFA80, 0x160);
    }
    card->lockQueue[0] = card->lockQueue[1] = NULL;
    card->queue[0] = card->queue[1] = NULL;
    card->priority                  = 4;
    func_020c1c88(&card->thread, func_020cc338, 0, data_021fbd20, 0x400, card->priority);
    func_020c1a2c(&card->thread);
    func_020c5674(11, func_020cc394);
    if (*(u16 *) 0x027FFC40 != 2) {
        func_020caf8c(1);
    }
}

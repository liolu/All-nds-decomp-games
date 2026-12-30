/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

/* CARDi_TryReadCardDma of the NitroSDK (adapted from the public pokeheartgold decompilation): starts an asynchronous DMA read
 * when the destination allows it. */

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
    u32 unk_28;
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

extern Card data_021fb780;

typedef struct {
    s32 unk_0;
    u32 command;
} RomRequest;

typedef struct {
    u8 pad_0[0x60];
    u32 control;
} RomHeader;

void func_01ff8000(void);
void func_020c0b3c(u32);
void func_020c0cbc(u32, void (*)(void));
void func_020c290c(u32, u32);
void func_020c2928(u32, u32);
void func_020c2968(void);
void func_020c2980(u32, u32);
u32 func_020c2e98(void);
u32 func_020c3358(void);
void func_020c336c(u32);
void func_020cc260(void);
void func_020cc340(void);
void _Z24EnableSpecificInterruptsj(u32);
extern RomHeader *data_020fd4c8;

s32 func_020cc0ec(RomRequest *request) {
    Card *card = &data_021fb780;
    u32 dst    = card->dst;
    u32 len    = card->len;
    s32 useDma = 0, aligned = 0, accessible = 0, eligible = 0;
    u32 offset = dst & 0x1F;

    if (offset == 0 && card->unk_28 <= 3) {
        eligible = 1;
    }
    if (eligible) {
        u32 dtcm  = func_020c2e98();
        s32 inTcm = 1, inItcm = 0;

        if (dst + len > (u32) func_01ff8000 && dst < 0x02000000) {
            inItcm = 1;
        }
        if (!inItcm) {
            if (dtcm >= dst + len || dtcm + 0x4000 <= dst) {
                inTcm = 0;
            }
        }
        if (!inTcm) {
            accessible = 1;
        }
    }
    if (accessible) {
        if (((card->src | len) & 0x1FF) == 0) {
            aligned = 1;
        }
    }
    if (aligned && len != 0) {
        useDma = 1;
    }
    request->command = (data_020fd4c8->control & ~0x07000000) | 0xA1000000;
    if (useDma) {
        u32 irq = func_020c3358();

        func_020c2980(dst, len);
        if (offset != 0) {
            dst -= offset;
            func_020c2928(dst, 0x20);
            func_020c2928(dst + len, 0x20);
            len += 0x20;
        }
        func_020c290c(dst, len);
        func_020c2968();
        func_020c0cbc(0x80000, func_020cc260);
        func_020c0b3c(0x80000);
        _Z24EnableSpecificInterruptsj(0x80000);
        func_020c336c(irq);
        func_020cc340();
    }
    return useDma;
}

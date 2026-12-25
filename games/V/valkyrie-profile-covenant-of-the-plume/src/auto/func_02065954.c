/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    u16 count;
} Inner02065954;

typedef struct {
    u8 unk_00[0x1C];
    s32 unk_1C;
} Ent02065954;

typedef struct {
    s32 a;
    s32 b;
} Pair02065954;

typedef struct {
    u8 unk_00[0x14];
    Inner02065954 *inner;
    Ent02065954 *ents;
    u8 unk_1C[0x14];
    Pair02065954 *pairs;
    u8 unk_34[0x2];
    u8 mode;
} Obj02065954;

s32 func_02064e7c(s32 m, s32 a, s32 b);
extern s32 data_020b8bf0;

void func_02065954(Obj02065954 *arg0, s32 arg1) {
    s32 lr;
    s32 i;
    u16 n;
    s32 r3;
    Ent02065954 *ent;
    s32 val;
    s32 q;

    q = (arg1 + 0x800) >> 12;
    if (q < 0) {
        q = 0;
    }
    val                          = arg0->inner->unk_10;
    *(volatile u16 *) 0x04000280 = 0;
    *(volatile s32 *) 0x04000290 = q;
    *(volatile s32 *) 0x04000298 = val;
    *(volatile s32 *) 0x0400029C = 0;
    while ((*(volatile u16 *) 0x04000280 & 0x8000) != 0) {
    }
    while ((*(volatile u16 *) 0x04000280 & 0x8000) != 0) {
    }
    lr = *(volatile s32 *) 0x040002A8;
    while ((*(volatile u16 *) (0x040002A8 - 0x28) & 0x8000) != 0) {
    }
    r3 = *(volatile s32 *) 0x040002A0;
    if (q < 0) {
        r3 -= 1;
    }
    if (r3 != 0) {
        if (arg0->mode != 0) {
            if (arg0->mode == 2) {
                if ((r3 & 1) != 0) {
                    val = val - lr;
                    lr  = val - 1;
                }
            }
        } else {
            if (r3 > 0) {
                lr = val - 1;
            } else if (r3 < 0) {
                lr = 0;
            }
        }
    }
    n   = arg0->inner->count;
    ent = arg0->ents;
    i   = 0;
    if ((s32) n > 0) {
        do {
            lr = lr - ent->unk_1C;
            if (lr < 0) {
                break;
            }
            i++;
            ent++;
        } while (i < n);
    }
    func_02064e7c(data_020b8bf0, arg0->pairs[i].a, arg0->pairs[i].b);
}

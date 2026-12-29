/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    s8 unk9;
    u8 unkA;
    u8 unkB;
    u32 unkC_0 : 28;
    u32 unkC_28 : 1;
    u32 unkC_29 : 1;
    u32 unkC_30 : 1;
    u32 unkC_31 : 1;
} Item;

typedef struct {
    u8 unk_00[6];
    u16 unk6;
} Table;

typedef struct {
    u8 unk_00[0xD4];
    Table *unkD4;
    u8 unk_d8[8];
    Item *items;
    u8 index;
    u8 unk_e5[2];
    u8 count;
    u8 unkE8;
    u8 unkE9;
    u8 unk_ea[0x42];
    u32 unk12C;
} Obj;

void func_02084fe0(Obj *, u8, u8);
s32 func_020853b0(Obj *, Item *);
s32 func_0208844c(void);
void func_020887e0(u8 *, u8 *, u8 *);

void func_02084c9c(Obj *arg0) {
    Item *item = &arg0->items[arg0->index];
    u16 max    = arg0->unkD4->unk6;
    u8 i;
    u8 want;
    u8 have;

    if (max <= arg0->unkE8) {
        return;
    }
    if (arg0->count > arg0->index && arg0->unkE8 == item->unk6) {
        if (item->unkC_30 && (arg0->unkE8 < max - 1 || arg0->unkE9 != 0)) {
            arg0->index += item->unk9;
            return;
        }
        if (item->unkC_31 && arg0->unkE9 != 0) {
            arg0->index += item->unk9;
            return;
        }
        if (item->unkC_29 && func_0208844c() == 0) {
            arg0->index += item->unk9;
            return;
        }
        for (i = 0; i < 15; i++) {
            want = (item->unkC_0 >> (i * 2)) & 3;
            have = (arg0->unk12C >> (i * 2)) & 3;
            if (want != 0 && want != have) {
                switch (want) {
                    case 1:
                        arg0->index += item->unk9;
                        if (item->unk9 > 0) {
                            func_02084fe0(arg0, item->unk8, 1);
                        }
                        return;
                    case 2:
                        arg0->index += item->unk9;
                        if (item->unk9 > 0) {
                            func_02084fe0(arg0, item->unk8, 1);
                        }
                        return;
                    case 3:
                        arg0->index += item->unk9;
                        if (item->unk9 > 0) {
                            func_02084fe0(arg0, item->unk8, 1);
                        }
                        return;
                    case 0:
                    default:
                        arg0->index += item->unk9;
                        return;
                }
            }
        }
        if (func_020853b0(arg0, item) != 0) {
            arg0->index++;
        }
    } else if (arg0->unkE9 < 4) {
        u8 a;
        u8 b;
        u8 c;
        Item extra;

        func_020887e0(&a, &b, &c);
        if (b == 14) {
            extra.unk2 = 3;
            extra.unk4 = 4;
        } else if (b == 23) {
            extra.unk2 = 3;
            extra.unk4 = 4;
        } else {
            extra.unk2 = 0;
            extra.unk4 = 0;
        }
        extra.unk5 = 0xFF;
        extra.unk7 = 0xFF;
        extra.unk8 = 0xFF;
        extra.unkA = 0;
        extra.unkB = 0;
        func_020853b0(arg0, &extra);
    }
}

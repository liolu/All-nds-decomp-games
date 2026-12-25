/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    s32 unk_04;
    u8 unk_08[4];
    s32 unk_0C;
    s32 unk_10;
    u8 unk_14[0xC];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
} Blk63;

void func_01ff831c(s32 a, s32 b, s32 c);
void func_02064040(Blk63 *a);
void func_020640b0(Blk63 *a);
void func_02064128(Blk63 *a);
void func_02063fbc(Blk63 *a);

void func_02063f04(Blk63 *arg0) {
    s32 r3;
    s32 r2;
    s32 r1;

    *(volatile u32 *) 0x04000444 = 0;
    r3                           = arg0->unk_2C;
    r2                           = arg0->unk_28;
    r1                           = arg0->unk_24;
    *(volatile u32 *) 0x04000470 = r1;
    *(volatile u32 *) 0x04000470 = r2;
    *(volatile u32 *) 0x04000470 = r3;
    r1                           = arg0->unk_20;
    if (r1 != 0x1000) {
        *(volatile u32 *) 0x0400046C = r1;
        *(volatile u32 *) 0x0400046C = r1;
        *(volatile u32 *) 0x0400046C = r1;
    }
    if (arg0->unk_04 != 0 && arg0->unk_10 == 0) {
        func_01ff831c(3, arg0->unk_04, arg0->unk_0C);
    } else {
        switch (arg0->unk_0C) {
            case 0x8:
                func_02064040(arg0);
                break;
            case 0xC:
                func_020640b0(arg0);
                break;
            case 0x10:
                func_02064128(arg0);
                break;
            default:
                func_02063fbc(arg0);
                break;
        }
    }
    *(volatile u32 *) 0x04000448 = 1;
}

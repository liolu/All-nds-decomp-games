#include "m2c.h"

struct Item {
    virtual void v0();
    virtual void destroy();
};

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

struct Obj {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A0];
    s16 unk_2AC;
    u8 unk_2AE[0x32];
    u8 unk_2E0[0x16C];
    f32 coords[270];
    u8 unk_884[0xF98];
    u8 unk_181C[0x20];
    s32 unk_183C[3];
    s32 unk_1848[3];
    s32 unk_1854;
    Item *item;
    u8 owned;
};

extern "C" {
void func_ov040_02200108();
void func_020079d8(...);
void func_02007a88(...);
void func_02007aa8(...);
void func_0200b174(...);
void func_02027570(...);
void func_02027e70(...);
void func_02065b84(...);
void func_0208033c(...);
void func_02083f6c(...);
s32 func_02084c34(void *, s32, s16);
s32 func_02085468(void *, s32, s16, s32, s32);
void func_02087268(...);
void func_0208a778(...);
void func_0208b83c(...);
void func_0208bc08(...);
void func_0208cd2c(...);
void func_0208f5c4(...);
void func_0208f67c(...);
void func_020ddd04(...);
extern u8 data_02100d0c[];
extern u8 data_02100d78[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02105024[];
extern u8 data_0210ac48[];
extern u8 data_0210f110[];
extern u8 data_02114b4c[];
}

extern "C" s32 func_ov040_02200be8(Obj *arg0) {
    s32 i;

    func_02027e70(arg0->unk_00C);
    func_0208a778(arg0->unk_2E0, 0, 0, 0);
    func_02007aa8(data_02100ee8, 0x10);
    func_02007a88(data_02100ee8);
    func_02027570(arg0->unk_00C, -1);
    func_0208f5c4(data_0210ac48, 0x16, 0);
    func_0208f67c(data_0210ac48, 0x16, 0);
    func_0208033c(data_02100d78, 8);
    func_02087268(data_02101a58);
    for (i = 0; i < 16; i++) {
        func_02085468(data_02101a58, 6, (s16) i, 1, 1);
        func_02084c34(data_02101a58, 6, (s16) i);
    }
    func_02085468(data_02101a58, 6, 7, 1, 1);
    func_02084c34(data_02101a58, 6, 7);
    func_0208cd2c(arg0->unk_181C);
    func_020ddd04(arg0->unk_183C[0], 0x10, 8, func_ov040_02200108);
    arg0->unk_183C[0] = 0;
    arg0->unk_183C[1] = 0;
    arg0->unk_183C[2] = 0;
    func_020ddd04(arg0->unk_1848[0], 0x10, 8, func_ov040_02200108);
    arg0->unk_1848[0] = 0;
    arg0->unk_1848[1] = 0;
    arg0->unk_1848[2] = 0;
    func_02065b84(arg0);
    func_020079d8(data_02100ee8);
    func_0208b83c(data_02105024, 0);
    func_0208b83c(data_02105024, 1);
    func_02083f6c(data_0210f110, 0, 0xC);
    func_02083f6c(data_0210f110, 1, 0xC);
    func_0208bc08(data_02105024, 1);
    func_0200b174(data_02100d0c);
    if (arg0->owned != 0 && arg0->item != 0) {
        arg0->item->destroy();
    }
    if (arg0->unk_2AC == 0) {
        u8 *flags = data_02114b4c;
        s16 row;

        for (row = 0; row < 9; row++) {
            u8 bits = 0;
            s16 bit;

            for (bit = 0; bit < 8; bit++) {
                if (arg0->coords[(bit + row * 8) * 3 + 1] < -1.0f) {
                    bits |= 1 << bit;
                }
            }
            flags[row] = bits;
        }
    }
    return 1;
}

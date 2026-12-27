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
void func_ov040_021fcbc8();
void func_02007944(...);
void func_020079f4(...);
void func_02007a14(...);
void func_0200b0ac(...);
void func_02026518(...);
void func_02026dd4(...);
void func_02064c94(...);
void func_0207eb28(...);
void func_02082758(...);
s32 func_02083420(void *, s32, s16);
s32 func_02083c54(void *, s32, s16, s32, s32);
void func_02085a54(...);
void func_02088f64(...);
void func_0208a028(...);
void func_0208a3f4(...);
void func_0208b518(...);
void func_0208dc80(...);
void func_0208dd38(...);
void func_020dbb5c(...);
extern u8 data_020fd82c[];
extern u8 data_020fd898[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_02101b44[];
extern u8 data_02107740[];
extern u8 data_0210bc08[];
extern u8 data_02111644[];
}

extern "C" s32 func_ov040_021fd6a4(Obj *arg0) {
    s32 i;

    func_02026dd4(arg0->unk_00C);
    func_02088f64(arg0->unk_2E0, 0, 0, 0);
    func_02007a14(data_020fda08, 0x10);
    func_020079f4(data_020fda08);
    func_02026518(arg0->unk_00C, -1);
    func_0208dc80(data_02107740, 0x16, 0);
    func_0208dd38(data_02107740, 0x16, 0);
    func_0207eb28(data_020fd898, 8);
    func_02085a54(data_020fe578);
    for (i = 0; i < 16; i++) {
        func_02083c54(data_020fe578, 6, (s16) i, 1, 1);
        func_02083420(data_020fe578, 6, (s16) i);
    }
    func_02083c54(data_020fe578, 6, 7, 1, 1);
    func_02083420(data_020fe578, 6, 7);
    func_0208b518(arg0->unk_181C);
    func_020dbb5c(arg0->unk_183C[0], 0x10, 8, func_ov040_021fcbc8);
    arg0->unk_183C[0] = 0;
    arg0->unk_183C[1] = 0;
    arg0->unk_183C[2] = 0;
    func_020dbb5c(arg0->unk_1848[0], 0x10, 8, func_ov040_021fcbc8);
    arg0->unk_1848[0] = 0;
    arg0->unk_1848[1] = 0;
    arg0->unk_1848[2] = 0;
    func_02064c94(arg0);
    func_02007944(data_020fda08);
    func_0208a028(data_02101b44, 0);
    func_0208a028(data_02101b44, 1);
    func_02082758(data_0210bc08, 0, 0xC);
    func_02082758(data_0210bc08, 1, 0xC);
    func_0208a3f4(data_02101b44, 1);
    func_0200b0ac(data_020fd82c);
    if (arg0->owned != 0 && arg0->item != 0) {
        arg0->item->destroy();
    }
    if (arg0->unk_2AC == 0) {
        u8 *flags = data_02111644;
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

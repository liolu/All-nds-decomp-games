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
void func_02025b28();
void func_0200791c(...);
void func_020079cc(...);
void func_020079ec(...);
void func_0200afb0(...);
void func_02026f14(...);
void func_0202784c(...);
void func_0206585c(...);
void func_0207f848(...);
void func_02083478(...);
s32 func_02084140(void *, s32, s16);
s32 func_02084974(void *, s32, s16, s32, s32);
void func_02086774(...);
void func_02089c84(...);
void func_0208ad44(...);
void func_0208b3e0(...);
void func_0208cd80(...);
void func_0208f618(...);
void func_0208f6d0(...);
void func_020dbfb0(...);
extern u8 data_020fdc6c[];
extern u8 data_020fdcd8[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_02101f88[];
extern u8 data_02107bac[];
extern u8 data_0210c074[];
extern u8 data_02111ab0[];
}

extern "C" s32 func_ov040_021fe194(Obj *arg0) {
    s32 i;

    func_0202784c(arg0->unk_00C);
    func_02089c84(arg0->unk_2E0, 0, 0, 0);
    func_020079ec(data_020fde48, 0x10);
    func_020079cc(data_020fde48);
    func_02026f14(arg0->unk_00C, -1);
    func_0208f618(data_02107bac, 0x16, 0);
    func_0208f6d0(data_02107bac, 0x16, 0);
    func_0207f848(data_020fdcd8, 8);
    func_02086774(data_020fe9bc);
    for (i = 0; i < 16; i++) {
        func_02084974(data_020fe9bc, 6, (s16) i, 1, 1);
        func_02084140(data_020fe9bc, 6, (s16) i);
    }
    func_02084974(data_020fe9bc, 6, 7, 1, 1);
    func_02084140(data_020fe9bc, 6, 7);
    func_0208cd80(arg0->unk_181C);
    func_020dbfb0(arg0->unk_183C[0], 0x10, 8, func_02025b28);
    arg0->unk_183C[0] = 0;
    arg0->unk_183C[1] = 0;
    arg0->unk_183C[2] = 0;
    func_020dbfb0(arg0->unk_1848[0], 0x10, 8, func_02025b28);
    arg0->unk_1848[0] = 0;
    arg0->unk_1848[1] = 0;
    arg0->unk_1848[2] = 0;
    func_0206585c(arg0);
    func_0200791c(data_020fde48);
    func_0208ad44(data_02101f88, 0);
    func_0208ad44(data_02101f88, 1);
    func_02083478(data_0210c074, 0, 0xC);
    func_02083478(data_0210c074, 1, 0xC);
    func_0208b3e0(data_02101f88, 1);
    func_0200afb0(data_020fdc6c);
    if (arg0->owned != 0 && arg0->item != 0) {
        arg0->item->destroy();
    }
    if (arg0->unk_2AC == 0) {
        u8 *flags = data_02111ab0;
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

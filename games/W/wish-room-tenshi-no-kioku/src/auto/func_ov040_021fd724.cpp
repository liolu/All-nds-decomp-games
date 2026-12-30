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
void func_ov040_021fcc48();
void func_0200792c(...);
void func_020079dc(...);
void func_020079fc(...);
void func_0200b0c8(...);
void func_020265f8(...);
void func_02026eb4(...);
void func_02065148(...);
void func_0207ef78(...);
void func_02082ba8(...);
s32 func_02083870(void *, s32, s16);
s32 func_020840a4(void *, s32, s16, s32, s32);
void func_02085ea4(...);
void func_020893b4(...);
void func_0208a3ac(...);
void func_0208aafc(...);
void func_0208b5e4(...);
void func_0208dd4c(...);
void func_0208de04(...);
void func_020dbe48(...);
extern u8 data_020fdd18[];
extern u8 data_020fdd98[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_02102044[];
extern u8 data_021077c0[];
extern u8 data_0210bc88[];
extern u8 data_021116c4[];
}

extern "C" s32 func_ov040_021fd724(Obj *arg0) {
    s32 i;

    func_02026eb4(arg0->unk_00C);
    func_020893b4(arg0->unk_2E0, 0, 0, 0);
    func_020079fc(data_020fdf08, 0x10);
    func_020079dc(data_020fdf08);
    func_020265f8(arg0->unk_00C, -1);
    func_0208dd4c(data_021077c0, 0x16, 0);
    func_0208de04(data_021077c0, 0x16, 0);
    func_0207ef78(data_020fdd98, 8);
    func_02085ea4(data_020fea78);
    for (i = 0; i < 16; i++) {
        func_020840a4(data_020fea78, 6, (s16) i, 1, 1);
        func_02083870(data_020fea78, 6, (s16) i);
    }
    func_020840a4(data_020fea78, 6, 7, 1, 1);
    func_02083870(data_020fea78, 6, 7);
    func_0208b5e4(arg0->unk_181C);
    func_020dbe48(arg0->unk_183C[0], 0x10, 8, func_ov040_021fcc48);
    arg0->unk_183C[0] = 0;
    arg0->unk_183C[1] = 0;
    arg0->unk_183C[2] = 0;
    func_020dbe48(arg0->unk_1848[0], 0x10, 8, func_ov040_021fcc48);
    arg0->unk_1848[0] = 0;
    arg0->unk_1848[1] = 0;
    arg0->unk_1848[2] = 0;
    func_02065148(arg0);
    func_0200792c(data_020fdf08);
    func_0208a3ac(data_02102044, 0);
    func_0208a3ac(data_02102044, 1);
    func_02082ba8(data_0210bc88, 0, 0xC);
    func_02082ba8(data_0210bc88, 1, 0xC);
    func_0208aafc(data_02102044, 1);
    func_0200b0c8(data_020fdd18);
    if (arg0->owned != 0 && arg0->item != 0) {
        arg0->item->destroy();
    }
    if (arg0->unk_2AC == 0) {
        u8 *flags = data_021116c4;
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

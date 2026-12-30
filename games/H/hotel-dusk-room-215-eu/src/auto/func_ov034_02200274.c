#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_02005fdc();
void func_020079d8();
void func_02007af0();
void func_02027280();
void func_02027334();
void func_02027d70();
void func_02027ea8();
void func_02027f04();
void func_02065b1c();
void func_02065c90();
void func_020847b0();
void func_02084d10();
void func_02087170();
void func_0208ccf4();
void func_0209cda4();
void func_ov034_02200224();
void func_ov034_0220109c();
void func_ov034_02203a90();
void func_ov034_0220460c();
s32 func_02028d90();
s32 func_0209a730();
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02113694[];
extern u8 data_ov034_022090c0[];
extern u8 data_ov034_022090e0[];
extern u8 data_ov034_02209100[];
extern u8 data_ov034_02209110[];
extern u8 data_ov034_02209124[];
extern u8 data_ov034_02209138[];
extern u8 data_ov034_02209144[];

static inline void SetPlanes(s32 a, s32 b) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (a << 8);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (b << 8);
}

static inline void DisableWindows(void) {
    *(volatile u32 *) 0x04000000 = *(volatile u32 *) 0x04000000 & ~0xE000;
    *(volatile u32 *) 0x04001000 = *(volatile u32 *) 0x04001000 & ~0xE000;
    *(volatile u16 *) 0x04000048 = *(volatile u16 *) 0x04000048 & ~0x3F;
    *(volatile u16 *) 0x04001048 = *(volatile u16 *) 0x04001048 & ~0x3F;
}

s32 func_ov034_02200274(u8 *arg0, s32 arg1) {
    s32 file[68];
    s32 file2[68];

    func_02005fdc(data_02100e74, 0);
    func_02027d70(arg0 + 0xC, arg1);
    func_02027ea8(arg0 + 0xC, 0x39);
    func_02027f04(arg0 + 0xC, 3);
    func_ov034_02200224(arg0);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 2;
    DisableWindows();
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02065b1c(arg0);
    func_02065c90(arg0);
    SetPlanes(0, 0x18);
    func_ov034_0220460c(arg0);
    func_ov034_0220109c(arg0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov034_022090c0, data_ov034_022090e0);
    func_0208ccf4(arg0 + 0xbc8, data_ov034_02209100, 6, file);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_02087170(data_02101a58);
    func_02027280(arg0 + 0xC);
    func_02027334(arg0 + 0xC, 0x27, 5, 0, -1);
    func_0209cda4(arg0 + 0xc10, 0, 0, 1);
    M2C_FIELD(arg0, f32 *, 0xc18) = 0.5f;
    func_ov034_02203a90(arg0);
    M2C_FIELD(arg0, s16 *, 0x2b4) = 1;
    func_01ff9878(file2);
    func_01ff9880(file2, data_ov034_02209110, data_ov034_02209124);
    func_020847b0(data_02101a58, 1, 0x2B, data_ov034_02209138, data_ov034_02209144, file2);
    func_02084d10(data_02101a58, 1, 0x2B, -1, -1);
    func_01ff98f8(file2);
    func_01ff987c(file2);
    M2C_FIELD(arg0, s16 *, 0x2ba) = func_02028d90(arg0 + 0xC) % 10;
    if (func_0209a730(data_02113694) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2ba) += 1;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2ba) < 0) {
        M2C_FIELD(arg0, s16 *, 0x2ba) = 9;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2ba) >= 10) {
        M2C_FIELD(arg0, s16 *, 0x2ba) = 0;
    }
    return 1;
}

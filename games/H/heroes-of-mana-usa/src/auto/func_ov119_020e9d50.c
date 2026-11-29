/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ee40(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_ov119_020e9e9c(M2C_UNK *);             /* extern */
M2C_UNK func_ov119_020edda4();                      /* extern */
extern M2C_UNK data_ov119_020f1e20;
extern M2C_UNK data_ov119_020f1f30;
extern M2C_UNK data_ov119_020f1f9c;
extern M2C_UNK data_ov119_020f2024;
extern M2C_UNK data_ov119_020f2090;
extern M2C_UNK data_ov119_020f213c;
extern M2C_UNK data_ov119_020f21a8;
extern u8 data_ov119_020f2238;

void func_ov119_020e9d50(void) {
    s32 i;
    s32 zero;
    s32 minus1;

    zero   = 0;
    minus1 = -1;
    for (i = 0; i < 5; i++) {
        func_0200ee40(zero, minus1, M2C_FIELD(&data_ov119_020f2238 + i * 4, s32 *, 0x20));
    }
    func_ov119_020e9e9c(&data_ov119_020f2024);
    func_ov119_020e9e9c(&data_ov119_020f2090);
    func_ov119_020e9e9c(&data_ov119_020f213c);
    func_ov119_020e9e9c(&data_ov119_020f21a8);
    func_ov119_020e9e9c(&data_ov119_020f1f30);
    func_ov119_020e9e9c(&data_ov119_020f1f9c);
    func_ov119_020edda4();
    if (((u32) (M2C_FIELD(&data_ov119_020f1e20, s32 *, 0x44C) << 0x14) >> 0x1F) != 0) {
        func_0200ee40(zero, minus1, M2C_FIELD(&data_ov119_020f1e20, s32 *, 0x428));
        func_0200ee40(zero, minus1, M2C_FIELD(&data_ov119_020f1e20, s32 *, 0x42C));
        func_0200ee40(zero, minus1, M2C_FIELD(&data_ov119_020f1e20, s32 *, 0x430));
        func_0200ee40(zero, minus1, M2C_FIELD(&data_ov119_020f1e20, s32 *, 0x434));
    }
    if (((u32) (M2C_FIELD(&data_ov119_020f1e20, s32 *, 0x44C) << 0x10) >> 0x1F) != 0) {
        func_0200ee40(zero, minus1, M2C_FIELD(&data_ov119_020f1e20, s32 *, 0x8EC));
    }
    func_0200ee40(zero, minus1, M2C_FIELD(&data_ov119_020f1e20, s32 *, 0x860));
    func_0200ee40(zero, minus1, M2C_FIELD(&data_ov119_020f1e20, s32 *, 0x864));
    func_0200ee40(zero, minus1, M2C_FIELD(&data_ov119_020f1e20, s32 *, 0));
}

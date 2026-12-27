#include "m2c.h"

M2C_UNK func_0201cc10();       /* extern */
M2C_UNK func_0201cc6c();       /* extern */
M2C_UNK func_0201cdf8();       /* extern */
s16 func_ov008_021be8c4();                   /* extern */
M2C_UNK func_ov008_021bfbb4();                      /* extern */
void *func_ov008_021cab10();                        /* extern */
M2C_UNK func_ov008_021cab20();               /* extern */

void func_ov008_021c4e28(s32 arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r4;
    void *temp_r5;

    M2C_FIELD(func_ov008_021cab10(), s8 *, 0xC)    = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x17C)  = 0;
    temp_r5                                        = func_ov008_021cab10();
    M2C_FIELD(temp_r5, s16 *, 0x17E)               = func_ov008_021be8c4(0x10000);
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x180) = 0;
    temp_r0                                        = func_ov008_021cab10();
    M2C_FIELD(temp_r0, s32 *, 0x184)               = 0;
    M2C_FIELD(temp_r0, s32 *, 0x188)               = 0;
    temp_r0_2                                      = func_ov008_021cab10();
    M2C_FIELD(temp_r0_2, s32 *, 0x18C)             = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x190)             = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1A4)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1A9)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1AA)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1AB)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1AC)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1A7)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1A8)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s16 *, 0x1B2) = 0;
    M2C_FIELD(func_ov008_021cab10(), s16 *, 0x1B4) = 0;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x1B8) = 0;
    temp_r0_3                                      = func_ov008_021cab10();
    M2C_FIELD(temp_r0_3, s32 *, 0x1E0)             = 0;
    M2C_FIELD(temp_r0_3, s32 *, 0x1E4)             = 0;
    temp_r0_4                                      = func_ov008_021cab10();
    M2C_FIELD(temp_r0_4, s32 *, 0x1F0)             = 0;
    M2C_FIELD(temp_r0_4, s32 *, 0x1F4)             = 0;
    func_0201cc6c(0, func_ov008_021cab10() + 0x3CC, 0x98);
    if (arg0 == 2) {
        temp_r4                        = func_ov008_021cab10();
        M2C_FIELD(temp_r4, u8 *, 0x14) = (u8) M2C_FIELD(func_ov008_021cab10(), u8 *, 0xD);
        if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x15) == 3) {
            func_ov008_021cab20(1);
            return;
        }
        if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x15) != 2) {
            return;
        }
        func_ov008_021cab20(0xA);
        return;
    }
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0xD)    = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0xE)    = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x14)   = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x17)   = 0;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x20)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0xE8)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1A5)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s16 *, 0x1B0) = 0;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x1BC) = 0;
    temp_r0_5                                      = func_ov008_021cab10();
    M2C_FIELD(temp_r0_5, s32 *, 0x1C0)             = 0;
    M2C_FIELD(temp_r0_5, s32 *, 0x1C4)             = 0;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x1C8) = 0;
    temp_r0_6                                      = func_ov008_021cab10();
    M2C_FIELD(temp_r0_6, s32 *, 0x1CC)             = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0x1D0)             = 0;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x1D4) = 0;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x204) = 0;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x208) = 0;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x2F0) = 0;
    func_ov008_021bfbb4();
    func_0201cc6c(0, func_ov008_021cab10() + 0x24, 0x80);
    func_0201cc10(0, func_ov008_021cab10() + 0xA4, 0x40);
    func_0201cc6c(0, func_ov008_021cab10() + 0xF4, 0x80);
    func_0201cc6c(0, func_ov008_021cab10() + 0x194, 0xC);
    func_0201cc6c(0, func_ov008_021cab10() + 0x210, 0x80);
    func_0201cc10(0, func_ov008_021cab10() + 0x290, 0x40);
    func_0201cdf8(func_ov008_021cab10() + 0x2D0, 0, 0x20);
    func_0201cc6c(0, func_ov008_021cab10() + 0x348, 0x84);
    if (arg0 == 1) {
        if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x15) == 0) {
            func_ov008_021cab20(3);
            return;
        }
        if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x15) != 1) {
            return;
        }
        func_ov008_021cab20(4);
        return;
    }
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x15)   = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x16)   = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x18)   = 0;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x20C) = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1A6)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1AE)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1AD)  = 0;
    temp_r0_7                                      = func_ov008_021cab10();
    M2C_FIELD(temp_r0_7, s32 *, 0x1F8)             = 0;
    M2C_FIELD(temp_r0_7, s32 *, 0x1FC)             = 0;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x46C) = 0;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x470) = 0;
}

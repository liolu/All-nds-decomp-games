/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02122e44();                   /* extern */
s32 func_02122ec0();                                /* extern */
M2C_UNK func_021236f4();                    /* extern */
s32 func_0212410c();                              /* extern */
s32 func_02124134();                     /* extern */
s32 func_02124184();                /* extern */
M2C_UNK func_02124220(); /* extern */
s32 func_02124264();        /* extern */
s32 func_02143940();          /* extern */
extern M2C_UNK data_021709e4;

s32 func_02124468(s32 arg0, u8 *arg1, s32 arg2) {
    s32 spC;
    u16 sp8;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7_2;
    u8 temp_r7;

    if (arg2 < 1) {
        return 0;
    }
    temp_r7 = *arg1;
    temp_r0 = func_0212410c(temp_r7);
    sp4     = temp_r0;
    if (arg2 < temp_r0) {
        return 0;
    }
    if ((0x40 & temp_r7) && (func_02124184(arg0, arg1 + sp4, arg2 - sp4) == 0)) {
        return 0;
    }
    if ((0x80 & temp_r7) && (func_02124134(arg1 + sp4, arg2 - sp4) == 0)) {
        return 0;
    }
    if (func_02143940(arg1 + 1, &data_021709e4, 4) == 0) {
        return -1;
    }
    func_02124220(arg0, arg1, arg2, &spC, &sp8);
    temp_r7_2 = func_02122e44(arg0, spC, sp8);
    if (func_02122ec0() != 0) {
        return -2;
    }
    temp_r4 = func_02124264(arg0, temp_r7_2, arg1, arg2, 1);
    func_021236f4(arg0, temp_r7_2);
    return temp_r4;
}

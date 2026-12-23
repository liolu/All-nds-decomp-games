/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021001e8();                   /* extern */
s32 func_02100264();                                /* extern */
M2C_UNK func_02100a98();                    /* extern */
s32 func_021014b0();                              /* extern */
s32 func_021014d8();                     /* extern */
s32 func_02101528();                /* extern */
M2C_UNK func_021015c4(); /* extern */
s32 func_02101608();        /* extern */
s32 func_02121fb8();          /* extern */
extern M2C_UNK data_02152f34;

s32 func_0210180c(s32 arg0, u8 *arg1, s32 arg2) {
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
    temp_r0 = func_021014b0(temp_r7);
    sp4     = temp_r0;
    if (arg2 < temp_r0) {
        return 0;
    }
    if ((0x40 & temp_r7) && (func_02101528(arg0, arg1 + sp4, arg2 - sp4) == 0)) {
        return 0;
    }
    if ((0x80 & temp_r7) && (func_021014d8(arg1 + sp4, arg2 - sp4) == 0)) {
        return 0;
    }
    if (func_02121fb8(arg1 + 1, &data_02152f34, 4) == 0) {
        return -1;
    }
    func_021015c4(arg0, arg1, arg2, &spC, &sp8);
    temp_r7_2 = func_021001e8(arg0, spC, sp8);
    if (func_02100264() != 0) {
        return -2;
    }
    temp_r4 = func_02101608(arg0, temp_r7_2, arg1, arg2, 1);
    func_02100a98(arg0, temp_r7_2);
    return temp_r4;
}

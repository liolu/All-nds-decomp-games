/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052a9c();          /* extern */
s32 func_0207da48();                   /* extern */
s32 func_0207dac4();                                /* extern */
M2C_UNK func_0207e2f8();                    /* extern */
s32 func_0207ec90();                              /* extern */
s32 func_0207ecb8();                     /* extern */
s32 func_0207ed08();                /* extern */
M2C_UNK func_0207ed88(); /* extern */
s32 func_0207edcc();        /* extern */
extern M2C_UNK data_020a70e4;

s32 func_0207efd0(s32 arg0, u8 *arg1, s32 arg2) {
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
    temp_r0 = func_0207ec90(temp_r7);
    sp4     = temp_r0;
    if (arg2 < temp_r0) {
        return 0;
    }
    if ((0x40 & temp_r7) && (func_0207ed08(arg0, arg1 + sp4, arg2 - sp4) == 0)) {
        return 0;
    }
    if ((0x80 & temp_r7) && (func_0207ecb8(arg1 + sp4, arg2 - sp4) == 0)) {
        return 0;
    }
    if (func_02052a9c(arg1 + 1, &data_020a70e4, 4) == 0) {
        return -1;
    }
    func_0207ed88(arg0, arg1, arg2, &spC, &sp8);
    temp_r7_2 = func_0207da48(arg0, spC, sp8);
    if (func_0207dac4() != 0) {
        return -2;
    }
    temp_r4 = func_0207edcc(arg0, temp_r7_2, arg1, arg2, 1);
    func_0207e2f8(arg0, temp_r7_2);
    return temp_r4;
}

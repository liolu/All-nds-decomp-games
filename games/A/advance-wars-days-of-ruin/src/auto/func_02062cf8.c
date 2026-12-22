#include "m2c.h"

s32 func_02061090();               /* extern */
s32 func_02061168();                                /* extern */
M2C_UNK func_02061a38();                /* extern */
s32 func_02062810();                              /* extern */
s32 func_0206283c();                     /* extern */
s32 func_020628c0();            /* extern */
M2C_UNK func_020629bc(); /* extern */
s32 func_02062a2c();    /* extern */
s32 func_0206527c();      /* extern */
extern M2C_UNK data_021001a0;

s32 func_02062cf8(M2C_UNK arg0, u8 *arg1, s32 arg2) {
    s32 sp8;
    u16 sp4;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    u8 temp_r8;

    if (arg2 < 1) {
        return 0;
    }
    temp_r8 = *arg1;
    temp_r0 = func_02062810(temp_r8);
    if (arg2 < temp_r0) {
        return 0;
    }
    if ((temp_r8 & 0x40) && (func_020628c0(arg0, arg1 + temp_r0, arg2 - temp_r0) == 0)) {
        return 0;
    }
    if ((temp_r8 & 0x80) && (func_0206283c(arg1 + temp_r0, arg2 - temp_r0) == 0)) {
        return 0;
    }
    if (func_0206527c(arg1 + 1, &data_021001a0, 4) == 0) {
        return -1;
    }
    func_020629bc(arg0, arg1, arg2, &sp8, &sp4);
    temp_r7 = func_02061090(arg0, sp8, sp4);
    if (func_02061168() != 0) {
        return -2;
    }
    temp_r4 = func_02062a2c(arg0, temp_r7, arg1, arg2, 1);
    func_02061a38(arg0, temp_r7);
    return temp_r4;
}

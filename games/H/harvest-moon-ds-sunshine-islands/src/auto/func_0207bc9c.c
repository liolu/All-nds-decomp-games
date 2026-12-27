#include "m2c.h"

s32 func_020275e0(); /* extern */
s32 func_02078e24();                                /* extern */
s32 func_020792b8();                             /* extern */
s32 func_020792e4();                                /* extern */
M2C_UNK func_0207bd20(); /* extern */
extern M2C_UNK func_0207bb2c;
extern M2C_UNK func_0207bb58;

s32 func_0207bc9c(M2C_UNK arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r8;
    s32 var_r9;

    temp_r6   = func_020275e0(3, 0x20, 8, &func_0207bb2c, &func_0207bb58);
    temp_r5   = func_02078e24();
    temp_r7   = func_020792e4();
    temp_r5_2 = func_020792b8(temp_r5);
    var_r8    = temp_r6;
    var_r9    = 0;
    do {
        func_0207bd20(var_r8, arg0, temp_r7, temp_r5_2, var_r9);
        var_r9 += 1;
        var_r8 += 0x20;
    } while (var_r9 < 3);
    return temp_r6;
}

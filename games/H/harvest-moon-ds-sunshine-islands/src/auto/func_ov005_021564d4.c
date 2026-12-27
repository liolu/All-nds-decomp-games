#include "m2c.h"

s32 func_020275e0(); /* extern */
M2C_UNK func_ov005_0215654c(); /* extern */
s32 func_ov005_02158ba8();                   /* extern */
extern M2C_UNK func_ov005_021562f4;
extern M2C_UNK func_ov005_02156324;

s32 func_ov005_021564d4(M2C_UNK arg0) {
    s32 temp_r5;
    s32 temp_r6;
    u8 var_r7;

    temp_r5 = func_020275e0(2, 0x2C, 8, &func_ov005_021562f4, &func_ov005_02156324);
    temp_r6 = func_ov005_02158ba8(arg0);
    var_r7  = 0;
    do {
        func_ov005_0215654c((var_r7 * 0x2C) + temp_r5, arg0, var_r7, temp_r6);
        var_r7 += 1;
    } while ((u32) var_r7 < 2U);
    return temp_r5;
}

#include "m2c.h"

s32 func_0202b23c();                                /* extern */
s32 func_0202b4e4();                /* extern */

s32 func_0202987c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r5;

    var_r5  = arg2;
    temp_r4 = func_0202b23c();
    temp_r0 = func_0202b4e4(arg0, arg1);
    if (temp_r4 > var_r5) {
        var_r5 = temp_r4;
    }
    if (temp_r0 > var_r5) {
        var_r5 = temp_r0;
    }
    temp_r1 = var_r5 + 7;
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 2) >> 0x1D)) >> 3;
}

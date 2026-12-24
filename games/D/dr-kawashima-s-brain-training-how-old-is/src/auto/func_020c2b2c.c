/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020c2d0c();
s32 func_020c2c08();
s32 func_020c2b2c(s32 arg0, s32 arg1) {
    u32 temp_r4;
    u32 temp_r0;
    u32 temp_r6;
    s32 temp_r5;
    s32 temp_r4_2;
    s32 var_r0;
    s32 var_r7;
    s32 var_r8;

    var_r8 = arg0;
    var_r7 = arg1;
    if (var_r8 < 0) {
        var_r8 = 0 - var_r8;
    }
    if (var_r7 < 0) {
        var_r7 = 0 - var_r7;
    }
    if (var_r8 == 0) {
        return var_r7;
    }
    if (var_r7 == 0) {
        return var_r8;
    }
    if (var_r8 > var_r7) {
        var_r0 = var_r8;
    } else {
        var_r0 = var_r7;
    }
    temp_r4_2 = func_020c2d0c(var_r0);
    temp_r5   = (temp_r4_2 - func_020c2d0c(0xB504)) + 1;
    if (temp_r5 > 0) {
        var_r7 >>= temp_r5;
        var_r8 >>= temp_r5;
    }
    temp_r6 = (var_r8 * var_r8) + (var_r7 * var_r7);
    temp_r0 = (u32) func_020c2c08(var_r8, var_r7);
    temp_r4 = (u32) (temp_r0 + (temp_r6 / temp_r0)) >> 1;
    if (temp_r5 > 0) {
        return (temp_r4 + (temp_r6 / temp_r4)) << (temp_r5 - 1);
    }
    return (s32) ((u32) (temp_r4 + (temp_r6 / temp_r4)) >> 1);
}

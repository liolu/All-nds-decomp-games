#include "m2c.h"

s32 func_02016460(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0_2 = arg0;
    if (var_r0_2 <= arg1) {
        var_r0_2 += 0x10000;
    }
    var_r0 = arg1 - var_r0_2;
    if (arg2 != 0) {
        return var_r0;
    }
    if (var_r0 < 0) {
        var_r0 *= -1;
    }
    return var_r0;
}

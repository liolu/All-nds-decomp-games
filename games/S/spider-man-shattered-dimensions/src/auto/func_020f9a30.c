/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020f9a30(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;

    var_r0_2 = arg0;
    var_r1   = arg1;
    if (var_r0_2 < arg2) {
        var_r0_2 = arg2;
    }
    if (var_r1 >= var_r0_2) {
        var_r1 = var_r0_2;
    }
    var_r0 = 1;
    if (arg2 != var_r1) {
        var_r0 = 0;
    }
    return var_r0;
}

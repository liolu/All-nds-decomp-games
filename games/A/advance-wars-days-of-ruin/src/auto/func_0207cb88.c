#include "m2c.h"

s32 func_0207c8ec();                    /* extern */

s32 func_0207cb88(s32 arg0) {
    s32 var_r0;
    s32 var_r5;

    var_r0 = arg0;
    var_r5 = 0;
    do {
        var_r0 = func_0207c8ec(var_r0, 0xA);
        var_r5 += 1;
    } while (var_r0 != 0);
    return var_r5;
}

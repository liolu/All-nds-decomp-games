#include "m2c.h"

s32 func_02061fe4(s32 arg0) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;

    var_r2 = 0x40;
    var_r3 = 7;
    var_r1 = 6;
loop_1:
    if (arg0 & var_r2) {
        var_r3 = var_r1;
    } else {
        var_r2 = var_r2 >> 1;
        var_r1 -= 1;
        if (var_r1 >= 0) {
            goto loop_1;
        }
    }
    return var_r3;
}

#include "m2c.h"

s32 func_020a55f4(s8 *arg0, s8 *arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r3;
    s8 *var_r0;
    s8 *var_r1;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r2 = arg2;
    var_r3 = 0;
    if (var_r2 != 0) {
    loop_1:
        var_r3 = *var_r0 - *var_r1;
        if (var_r3 == 0) {
            var_r1 += 1;
            var_r0 += 1;
            var_r2 -= 1;
            if (var_r2 != 0) {
                goto loop_1;
            }
        }
    }
    return var_r3;
}

/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0206593c(s32 arg0) {
    s32 var_r2;
    s32 var_r3;

    var_r2 = 0;
    var_r3 = 0;
loop_1:
    if (M2C_FIELD((arg0 + (var_r3 * 4)), s32 *, 0x14) == 0) {
        var_r2 = var_r3;
    } else {
        var_r3 += 1;
        if (var_r3 < 4) {
            goto loop_1;
        }
    }
    return var_r2;
}

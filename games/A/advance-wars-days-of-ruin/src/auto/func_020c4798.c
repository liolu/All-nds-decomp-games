#include "m2c.h"

s32 func_02032380();                             /* extern */
s32 func_020c4b60();                                /* extern */

s32 func_020c4798(void) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r4  = -1;
    temp_r0 = func_020c4b60();
    if (temp_r0 == 0) {
        return -1;
    }
    var_r6 = temp_r0 + 4;
    var_r5 = 0;
loop_3:
    if (func_02032380(var_r6) == 0) {
        var_r4 = var_r5;
    } else {
        var_r5 += 1;
        var_r6 += 0xC;
        if (var_r5 < 0x3C) {
            goto loop_3;
        }
    }
    return var_r4;
}

/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02048450(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r3;

    if (arg0 == 0) {
        var_r0 = 0;
    } else {
        var_r3 = 0;
    loop_3:
        if (arg1 == M2C_FIELD((arg0 + (var_r3 * 8)), s32 *, 0xC)) {
            var_r0 = arg0 + 0xC + (var_r3 * 8);
        } else {
            var_r3 += 1;
            if (var_r3 >= 6) {
                var_r0 = 0;
            } else {
                goto loop_3;
            }
        }
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}

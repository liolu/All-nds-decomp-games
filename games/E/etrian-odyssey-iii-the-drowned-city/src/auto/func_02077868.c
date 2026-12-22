/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207850c();                             /* extern */

s16 func_02077868(s32 arg0, s32 arg1) {
    s16 var_r7;
    u32 var_r4;

    var_r7 = 0;
    var_r4 = 0;
loop_1:
    if (func_0207850c(var_r4) != 0) {
        if (arg0 == 0) {
            if (arg1 != var_r4) {
                if (var_r4 < 3U) {
                    var_r7 += 1;
                }
                goto block_10;
            }
        } else if (arg1 != var_r4) {
            if (var_r4 >= 3U) {
                var_r7 += 1;
            }
            goto block_10;
        }
    } else {
    block_10:
        var_r4 = (u32) (u8) (var_r4 + 1);
        if (var_r4 < 6U) {
            goto loop_1;
        }
    }
    return var_r7;
}

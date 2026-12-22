/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207850c();                             /* extern */

s16 func_02077804(s32 arg0) {
    s16 var_r5;
    u32 var_r6;

    var_r5 = 0;
    var_r6 = 0;
    do {
        if (func_0207850c(var_r6) != 0) {
            if (arg0 == 0) {
                if (var_r6 < 3U) {
                    var_r5 += 1;
                }
            } else if (var_r6 >= 3U) {
                var_r5 += 1;
            }
        }
        var_r6 = (u32) (u8) (var_r6 + 1);
    } while (var_r6 < 6U);
    return var_r5;
}

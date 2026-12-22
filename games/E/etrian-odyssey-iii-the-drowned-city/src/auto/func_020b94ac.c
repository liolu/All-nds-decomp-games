/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_020b946c();                   /* extern */

s32 func_020b94ac(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        temp_r0 = *func_020b946c(arg0, var_r5 + 1);
        var_r5 += 1;
        if (temp_r0 & 1) {
            var_r4 += 1;
        }
    } while (var_r5 < 4);
    return var_r4;
}

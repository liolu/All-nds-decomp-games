/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020851b0();                             /* extern */

s32 func_020851c8(void) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = -1;
    var_r5 = 0;
    do {
        if (func_020851b0(var_r5) == 1) {
            var_r4 = var_r5;
        }
        var_r5 += 1;
    } while (var_r5 < 0x1A);
    return var_r4;
}

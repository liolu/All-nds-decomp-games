/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02084444();                             /* extern */
s32 *func_020845ec();                            /* extern */

s32 func_020a1e74(s32 arg0) {
    s32 var_r4;

    var_r4 = 1;
loop_1:
    if ((func_02084444(var_r4) != 0) && (arg0 == *func_020845ec(var_r4))) {
        return var_r4;
    }
    var_r4 += 1;
    if (var_r4 > 5) {
        return -1;
    }
    goto loop_1;
}

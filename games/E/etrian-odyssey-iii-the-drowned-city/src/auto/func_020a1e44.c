/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02084444();                             /* extern */

s32 func_020a1e44(void) {
    s32 var_r4;

    var_r4 = 1;
loop_1:
    if (func_02084444(var_r4) == 0) {
        return var_r4;
    }
    var_r4 += 1;
    if (var_r4 > 5) {
        return -1;
    }
    goto loop_1;
}

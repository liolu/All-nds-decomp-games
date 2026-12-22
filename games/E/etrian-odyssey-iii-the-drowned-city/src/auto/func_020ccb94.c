/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020cca8c();                             /* extern */

s32 func_020ccb94(void) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
loop_1:
    if (func_020cca8c(var_r4) != 0) {
        var_r4 += 1;
        if (var_r4 < 0x28) {
            goto loop_1;
        }
    }
    var_r0 = -1;
    if (var_r4 != 0x28) {
        var_r0 = var_r4;
    }
    return var_r0;
}

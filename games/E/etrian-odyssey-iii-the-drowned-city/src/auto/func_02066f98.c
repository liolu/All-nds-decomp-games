/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206a56c();                                /* extern */
s32 func_0206aa2c();                    /* extern */

s32 func_02066f98(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (arg1 == 1) {
        var_r4 = 1;
    } else if (func_0206aa2c(func_0206a56c(), 0x88) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}

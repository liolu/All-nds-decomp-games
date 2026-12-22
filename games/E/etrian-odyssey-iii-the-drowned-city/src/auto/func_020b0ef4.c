/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020af120();                                /* extern */

s32 func_020b0ef4(s32 arg0) {
    s32 var_r4;

    var_r4 = 1;
    if ((s32) (arg0 + func_020af120()) > 0x3C) {
        var_r4 = 0;
    }
    return var_r4;
}

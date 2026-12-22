/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020822c0();                                /* extern */

s32 func_020832fc(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD((func_020822c0() + (arg0 * 4)), s32 *, 0x1D8) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}

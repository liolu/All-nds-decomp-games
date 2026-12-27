/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_0207e354();                        /* extern */

s32 func_0207c878(s32 arg0, s32 arg1) {
    s32 var_r0;

    if (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) == 0) {
        var_r0 = func_02029168(0x4C);
        if (var_r0 != 0) {
            var_r0 = func_0207e354(var_r0, arg1);
        }
        M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = var_r0;
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C);
}

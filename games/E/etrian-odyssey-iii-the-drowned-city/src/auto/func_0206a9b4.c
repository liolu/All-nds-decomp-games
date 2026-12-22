/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206a56c();           /* extern */
s32 func_0206aa2c();                        /* extern */

s16 func_0206a9b4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s16 var_r4;
    s32 temp_r0;

    var_r4  = 0;
    temp_r0 = func_0206aa2c(func_0206a56c(arg1, arg2, arg3), arg4);
    if (temp_r0 != 0) {
        var_r4 = (s16) M2C_FIELD((temp_r0 + (arg3 * 4)), s32 *, 4);
    }
    return var_r4;
}

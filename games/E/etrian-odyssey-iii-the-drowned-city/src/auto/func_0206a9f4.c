/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206a56c();                                /* extern */
s32 func_0206aa2c();                    /* extern */

s16 func_0206a9f4(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s16 var_r4;
    s32 temp_r0;

    var_r4  = 0;
    temp_r0 = func_0206aa2c(func_0206a56c(), arg3);
    if (temp_r0 != 0) {
        var_r4 = (s16) M2C_FIELD((temp_r0 + (arg2 * 4)), s32 *, 4);
    }
    return var_r4;
}

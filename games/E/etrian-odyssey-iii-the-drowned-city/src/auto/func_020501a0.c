/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206a56c();            /* extern */
s32 func_0206aa2c();                    /* extern */

s32 func_020501a0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0206aa2c(func_0206a56c(M2C_FIELD(arg0, u8 *, 0x620), arg1, 0), arg2) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}

#include "m2c.h"

s32 func_020351e0();                                /* extern */
s32 func_0203530c();                         /* extern */

s32 func_020351b4(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020351e0() == 0) {
        var_r4 = func_0203530c(arg0);
    }
    return var_r4;
}

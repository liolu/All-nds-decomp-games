#include "m2c.h"

s32 func_020a792c(); /* extern */

s32 func_020a799c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = func_020a792c(arg0, arg1, 0, arg2);
    temp_r0 = func_020a792c(arg0, arg1, 1, arg2);
    if (var_r4 <= temp_r0) {
        var_r4 = temp_r0;
    }
    return var_r4;
}

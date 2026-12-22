#include "m2c.h"

s32 func_020c7a3c();                         /* extern */
s32 func_020c7e6c();                                /* extern */
s32 func_020c8b0c();                    /* extern */

u8 func_020c8664(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;
    u8 var_r0;

    temp_r4 = func_020c7e6c();
    if (func_020c7a3c(arg1) == 0) {
        return 0U;
    }
    if (func_020c8b0c(arg1, temp_r4) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}

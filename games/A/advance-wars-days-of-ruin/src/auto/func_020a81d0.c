#include "m2c.h"

s32 func_020a7f38();                         /* extern */
s32 func_020a81c8();                                /* extern */

u8 func_020a81d0(M2C_UNK arg0) {
    u8 var_r0;

    if (func_020a81c8() == 0) {
        return 0U;
    }
    if (func_020a7f38(arg0) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}

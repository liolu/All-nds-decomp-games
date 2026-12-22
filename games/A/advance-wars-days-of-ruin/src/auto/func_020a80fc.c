#include "m2c.h"

s32 func_020a7310();                             /* extern */
s32 func_020a81c8();                             /* extern */
s32 func_020d273c();                        /* extern */

u8 func_020a80fc(s32 arg0, s32 arg1) {
    s32 temp_r4;
    u8 var_r0;

    if ((arg1 == 0) || (func_020a81c8(arg1) == 0)) {
        return 0U;
    }
    if (arg0 == 0) {
        return 1U;
    }
    temp_r4 = func_020a7310(arg0);
    if (func_020d273c(temp_r4, func_020a7310(arg1)) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}

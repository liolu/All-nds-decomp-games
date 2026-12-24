#include "m2c.h"

s32 func_020a238c(s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_020a37b4();                                /* extern */

s32 func_020a37f8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = func_020a37b4();
    if ((temp_r0 != 0) && (func_020a238c(temp_r0, arg1, arg2, arg4, arg3) != 0)) {
        return temp_r0;
    }
    return 0;
}

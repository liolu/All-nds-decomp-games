#include "m2c.h"

s32 func_0205508c();                                /* extern */
s32 func_0205511c();               /* extern */

s32 func_02053920(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, void *arg4) {
    s32 temp_r0;

    M2C_FIELD(arg4, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg4, s32 *, 0x30) = 1;
    M2C_FIELD(arg4, s32 *, 0x18) = arg2;
    if (arg1 == 0) {
        temp_r0                      = func_0205508c();
        M2C_FIELD(arg4, s32 *, 0x14) = temp_r0;
        if (temp_r0 == 0) {
            M2C_FIELD(arg4, s32 *, 0x2C) = 1;
        } else if (func_0205511c(temp_r0, arg2, arg3) == 0) {
            M2C_FIELD(arg4, s32 *, 0x2C) = 7;
        }
    }
    return 0;
}

#include "m2c.h"

s32 func_020b5d58(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r3;

    var_r3                       = 0;
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x1C) - 8;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r2;
    if (temp_r2 <= arg1) {
        var_r3                       = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    }
    return var_r3;
}

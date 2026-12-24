#include "m2c.h"

s32 func_02005694();
s32 func_02005ef0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = arg0;
    if (arg1 < 4) {
        return func_02005694(var_r0 + (arg1 * 8), arg2, arg2, arg3);
    }
    if (arg1 == 4) {
        temp_r0                        = var_r0 + ((u32) arg2 >> 5);
        M2C_FIELD(temp_r0, s8 *, 0x54) = 0;
        return (s32) temp_r0;
    }
    if (arg1 == 5) {
        var_r0 += (u32) arg2 >> 5;
        M2C_FIELD(var_r0, s8 *, 0x64) = 0;
    }
    return var_r0;
}

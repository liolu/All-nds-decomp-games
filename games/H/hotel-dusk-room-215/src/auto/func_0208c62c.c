#include "m2c.h"

s32 func_0208c62c(s32 arg0, s32 arg1, s32 arg2) {
    s16 var_r1;
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (arg2 != 0) {
        var_r0 = (arg1 * 0xC4) + temp_r2;
        var_r1 = 1;
    } else {
        var_r0 = (arg1 * 0xC4) + temp_r2;
        var_r1 = 0;
    }
    M2C_FIELD(var_r0, s16 *, 0xC0) = var_r1;
    return var_r0;
}

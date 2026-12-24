#include "m2c.h"

s32 func_0200a7e0(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r3;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC1C);
    var_r3  = 1;
    if (temp_r2 >= 4) {
        var_r3 = 0;
    }
    if (var_r3 != 0) {
        M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0xC0C) = arg1;
        M2C_FIELD(arg0, s32 *, 0xC1C)                   = (s32) (M2C_FIELD(arg0, s32 *, 0xC1C) + 1);
    }
    return var_r3;
}

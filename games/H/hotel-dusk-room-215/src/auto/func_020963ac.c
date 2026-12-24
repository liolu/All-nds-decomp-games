#include "m2c.h"

s32 func_020963ac(void *arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x10) == 0) {
        var_r3                       = 1;
        M2C_FIELD(arg0, s16 *, 0x10) = 1;
    }
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0xC) = 1;
    return var_r3;
}

#include "m2c.h"

s32 func_020598c0(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = 1;
    if (!(M2C_FIELD(((arg1 * 0x1E) + M2C_FIELD(arg0, s32 *, 4)), u8 *, 0x1C) & (1 << arg2))) {
        var_r0 = 0;
    }
    return var_r0;
}

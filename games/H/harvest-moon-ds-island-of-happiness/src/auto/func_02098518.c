#include "m2c.h"

s32 func_02098518(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = 1;
    if (!(M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 4)), u8 *, 0x16) & (1 << arg2))) {
        var_r0 = 0;
    }
    return var_r0;
}

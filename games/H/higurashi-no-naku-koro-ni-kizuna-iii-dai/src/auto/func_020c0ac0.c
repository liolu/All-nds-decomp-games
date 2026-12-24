#include "m2c.h"

extern void *data_020f9f84;

s32 func_020c0ac0(s32 arg0) {
    s32 var_r2;

    var_r2 = 1;
    if (arg0 == M2C_FIELD(data_020f9f84, s8 *, 0x20)) {
        var_r2 = 0;
    }
    return var_r2;
}

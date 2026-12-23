#include "m2c.h"

s32 func_ov009_020c5e6c(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x90);
    var_r2  = 0;
    if (temp_r1 < 0x2000) {
        var_r2 = 1;
    } else if (temp_r1 > 0x26000) {
        var_r2 = 2;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x98);
    if (temp_r0 > 0x1C000) {
        var_r2 = 4;
    } else if (temp_r0 < 0x2000) {
        var_r2 = 8;
    }
    return var_r2;
}

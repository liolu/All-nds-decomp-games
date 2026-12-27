#include "m2c.h"

s32 func_ov004_02158b1c(void *arg0) {
    s32 var_r2;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x11);
    if (temp_r1 == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, u8 *, 0x11) = 1U;
    }
    return var_r2;
}

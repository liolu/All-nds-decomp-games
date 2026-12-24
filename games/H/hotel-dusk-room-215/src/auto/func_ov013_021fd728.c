#include "m2c.h"

s32 func_ov013_021fd728(void *arg0, s32 arg1) {
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r2;

    var_r2 = 0;
    if (arg1 != 0) {
        temp_r1_2                     = M2C_FIELD(arg0, s32 *, 0x348) + 0x29;
        M2C_FIELD(arg0, s32 *, 0x348) = temp_r1_2;
        if (temp_r1_2 > 0x2000) {
            M2C_FIELD(arg0, s32 *, 0x348) = 0x2000;
            var_r2                        = 1;
        }
    } else {
        temp_r1_3                     = M2C_FIELD(arg0, s32 *, 0x348) - 0x29;
        M2C_FIELD(arg0, s32 *, 0x348) = temp_r1_3;
        if (temp_r1_3 < 0) {
            M2C_FIELD(arg0, s32 *, 0x348) = 0;
            var_r2                        = 1;
        }
    }
    return var_r2;
}

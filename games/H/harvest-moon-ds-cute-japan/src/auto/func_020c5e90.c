/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_021eef10;

s32 func_020c5e90(s32 arg0) {
    s32 var_r0;

    if (arg0 == 1) {
        if (M2C_FIELD(&data_021eef10, s8 *, 0) == -0x10) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (M2C_FIELD(&data_021eef10, s8 *, 1) == -0x10) {
        return 1;
    }
    return 0;
}

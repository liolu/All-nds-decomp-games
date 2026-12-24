#include "m2c.h"

extern M2C_UNK data_020ac730;

s32 func_0201f10c(void) {
    s32 var_r0;

    var_r0 = -1;
    if (M2C_FIELD(&data_020ac730, s32 *, 0x14) != -1) {
        var_r0 = M2C_FIELD(&data_020ac730, s32 *, 0x14);
    }
    return var_r0;
}

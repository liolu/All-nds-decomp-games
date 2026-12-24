#include "m2c.h"

extern M2C_UNK data_020ac570;

s32 func_020165e8(void) {
    s32 var_r0;

    var_r0 = 1;
    if (M2C_FIELD(&data_020ac570, s32 *, 0x2C) != 2) {
        return 1;
    }
    if ((s32) M2C_FIELD(&data_020ac570, s16 *, 0x34) > 0) {
        var_r0 = 0;
    }
    return var_r0;
}

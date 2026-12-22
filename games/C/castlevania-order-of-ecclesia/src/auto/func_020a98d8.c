#include "m2c.h"

extern M2C_UNK data_020ffc58;

s32 func_020a98d8(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((u32) M2C_FIELD(&data_020ffc58, u32 *, 0x9D8) >= 0x186A0U) {
        var_r0 = 1;
    }
    return var_r0;
}

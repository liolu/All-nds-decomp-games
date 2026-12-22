#include "m2c.h"

extern M2C_UNK data_020ffc58;

s32 func_0205ce30(void) {
    s32 var_r0;

    var_r0 = M2C_FIELD(&data_020ffc58, s32 *, 0xD4);
    if (var_r0 == 0) {
        var_r0 = M2C_FIELD(&data_020ffc58, s32 *, 0xC8);
    }
    return var_r0;
}

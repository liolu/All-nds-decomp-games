#include "m2c.h"

extern M2C_UNK data_020f0fc0;

s32 func_020855fc(void) {
    s32 var_r0;

    var_r0 = M2C_FIELD(&data_020f0fc0, s32 *, 4);
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return var_r0;
}

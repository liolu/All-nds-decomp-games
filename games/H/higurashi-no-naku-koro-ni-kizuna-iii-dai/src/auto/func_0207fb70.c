#include "m2c.h"

extern M2C_UNK data_02242914;

s32 func_0207fb70(void) {
    s32 var_r0;

    var_r0 = M2C_FIELD(&data_02242914, s32 *, 0x14);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}

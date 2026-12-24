#include "m2c.h"

extern M2C_UNK data_020f302c;

s32 func_0209795c(void) {
    s32 var_r0;

    var_r0 = 1;
    if (M2C_FIELD(&data_020f302c, s32 *, 0) != 0x48) {
        var_r0 = 0;
    }
    if (M2C_FIELD(&data_020f302c, s32 *, 8) != 0x1990) {
        var_r0 = 0;
    }
    if (M2C_FIELD(&data_020f302c, s32 *, 0x10) != 0x144) {
        var_r0 = 0;
    }
    return var_r0;
}

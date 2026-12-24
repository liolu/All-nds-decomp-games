#include "m2c.h"

extern M2C_UNK data_020b12e8;

s32 func_02064788(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(&data_020b12e8, u16 *, 0xA8) != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

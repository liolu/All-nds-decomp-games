#include "m2c.h"

extern M2C_UNK data_022bafa8;

s32 func_0209606c(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(&data_022bafa8, s32 *, 0x2C) == 3) {
        var_r0 = 1;
    }
    return var_r0;
}

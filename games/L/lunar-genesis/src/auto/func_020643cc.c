#include "m2c.h"

extern M2C_UNK data_020b10e8;

s32 func_020643cc(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(&data_020b10e8, s8 *, 0x2C1) != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

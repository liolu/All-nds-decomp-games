#include "m2c.h"

extern M2C_UNK data_020ffc58;

void func_020881b8(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    if (var_r0 > 0x98967F) {
        var_r0 = 0x98967F;
    }
    M2C_FIELD(&data_020ffc58, s32 *, 0x6B8) = var_r0;
}

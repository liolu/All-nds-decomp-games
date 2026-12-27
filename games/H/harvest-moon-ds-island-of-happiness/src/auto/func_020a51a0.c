#include "m2c.h"

extern M2C_UNK data_020ccfb4;

void func_020a51a0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 var_ip;
    s32 var_r2;

    var_r2  = arg2;
    temp_r3 = *((M2C_UNK *) ((s8 *) &data_020ccfb4 + (arg1 * 4)));
    if (var_r2 > 0) {
        var_ip = var_r2;
    } else {
        var_ip = 0;
    }
    if (var_ip < temp_r3) {
        if (var_r2 <= 0) {
            var_r2 = 0;
        }
    } else {
        var_r2 = temp_r3;
    }
    M2C_FIELD((arg0 + arg1), s8 *, 0x2E) = (s8) var_r2;
}

#include "m2c.h"

extern M2C_UNK data_020f5818;

s32 func_02035e10(s32 arg0) {
    s32 var_r0;

    if (*((M2C_UNK *) ((s8 *) &data_020f5818 + (arg0 * 4))) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}

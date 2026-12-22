#include "m2c.h"

extern M2C_UNK data_020ef48c;

s32 func_0204f43c(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 >= 2) {
        return 0;
    }
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return (0x1C * var_r0) + (s32) &data_020ef48c;
}

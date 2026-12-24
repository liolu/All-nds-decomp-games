#include "m2c.h"

s32 func_0201fbf4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */

s32 func_020a6f80(s32 *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_0201fbf4(9, 0x38, 0xF0, 0x14, 1, 0) == 1) || (func_0201fbf4(0x13, 0x4C, 0xC8, 0x14, 1, 0) == 1) ||
        (func_0201fbf4(0x1D, 0x60, 0xDC, 0x14, 1, 0) == 1) || (func_0201fbf4(0x27, 0x74, 0xB4, 0x14, 1, 0) == 1) ||
        (func_0201fbf4(0x1D, 0x88, 0x28, 0x14, 1, 0) == 1) || (func_0201fbf4(0xD1, 0x88, 0x28, 0x14, 1, 0) == 1)) {
        *arg0  = 6;
        var_r4 = 1;
    } else if (func_0201fbf4(0xDB, 0x4C, 0x1E, 0x14, 1, 0) == 1) {
        *arg0  = 0xE;
        var_r4 = 1;
    } else if (func_0201fbf4(0x45, 0x88, 0x8C, 0x14, 1, 0) == 1) {
        *arg0  = 0xB;
        var_r4 = 1;
    } else if (func_0201fbf4(9, 0x74, 0x1E, 0x14, 1, 0) == 1) {
        *arg0  = 0xC;
        var_r4 = 1;
    } else if (func_0201fbf4(9, 0x60, 0x14, 0x14, 1, 0) == 1) {
        *arg0  = 0xD;
        var_r4 = 1;
    }
    return var_r4;
}

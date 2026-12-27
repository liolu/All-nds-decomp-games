/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02118f18(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 1) {
        return 0;
    }
    if ((var_r0 >= 0x13) && (var_r0 <= 0x15)) {
        return 0;
    }
    if (var_r0 == 0x16) {
        return 0;
    }
    if ((var_r0 >= 0x17) && (var_r0 <= 0x22)) {
        return 2;
    }
    if ((var_r0 >= 0x23) && (var_r0 <= 0x26)) {
        return 3;
    }
    if ((var_r0 >= 0x27) && (var_r0 <= 0x2B)) {
        return 8;
    }
    if ((var_r0 >= 0x2C) && (var_r0 <= 0x38)) {
        return 9;
    }
    if (var_r0 == 0x39) {
        return 0xA;
    }
    if (var_r0 == 0x3A) {
        return 0xC;
    }
    if ((var_r0 >= 0xE) && (var_r0 <= 0x12)) {
        return 0xE;
    }
    if (var_r0 == 0x3B) {
        var_r0 = 7;
    }
    return var_r0;
}

#include "m2c.h"

s32 func_020816b8();                        /* extern */
extern s32 data_020f57c4;

void func_0203f988(s32 arg0, void *arg1) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x68);
    if (temp_r4 < 0x26) {
        return;
    }
    if (temp_r4 > 0x4F) {
        return;
    }
    if (func_020816b8(data_020f57c4, temp_r4) == 0) {
        return;
    }
    if (temp_r4 <= 0x2C) {
        var_r0 = 0;
    } else if (temp_r4 <= 0x33) {
        var_r0 = 1;
    } else if (temp_r4 <= 0x3A) {
        var_r0 = 2;
    } else if (temp_r4 <= 0x41) {
        var_r0 = 3;
    } else if (temp_r4 <= 0x48) {
        var_r0 = 4;
    } else {
        var_r0 = 5;
    }
    M2C_FIELD((arg0 + (var_r0 * 4)), void **, 0x11A8) = arg1;
}

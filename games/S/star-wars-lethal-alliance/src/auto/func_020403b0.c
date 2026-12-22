#include "m2c.h"

s32 func_02040aa0();                    /* extern */

s32 func_020403b0(void *arg0) {
    s32 temp_r2;
    s32 var_ip;
    s32 var_r3;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (M2C_FIELD(arg0, s32 *, 0x138) == 0) {
        var_ip = M2C_FIELD(arg0, s32 *, 0xA0);
    } else {
        var_ip = M2C_FIELD(arg0, s32 *, 0xA4);
    }
    var_r3 = -1;
    if (temp_r2 == M2C_FIELD(arg0, s32 *, 0xD4)) {
        var_r3 = func_02040aa0(var_ip, 5);
    } else if (temp_r2 == M2C_FIELD(arg0, s32 *, 0xD8)) {
        var_r3 = func_02040aa0(var_ip, 6);
    } else if (temp_r2 == M2C_FIELD(arg0, s32 *, 0xDC)) {
        var_r3 = func_02040aa0(var_ip, 1);
    } else if (temp_r2 == M2C_FIELD(arg0, s32 *, 0xE0)) {
        var_r3 = func_02040aa0(var_ip, 2);
    }
    if (var_r3 == 6) {
        return 1;
    }
    return 0;
}

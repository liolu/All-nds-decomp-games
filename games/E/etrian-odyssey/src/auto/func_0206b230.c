#include "m2c.h"

s32 func_0206b35c(s32, s32);                        /* extern */
s32 func_0206b618(s32, s32);                        /* extern */

s32 func_0206b230(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_2;

    if (arg1 >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    if (arg1 < 0x14) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    temp_r4 = func_0206b618(arg0, arg1);
    temp_r0 = func_0206b35c(arg0, arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0 == temp_r4) {
        return 0x400;
    }
    return (s32) (temp_r0 << 0xA) / temp_r4;
}

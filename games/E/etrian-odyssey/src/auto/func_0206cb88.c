/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0206cb88(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r2;
    s32 var_r3;
    s32 var_r3_2;

    if (arg0 == 0) {
        return 0;
    }
    var_r3 = 0;
loop_3:
    if (arg1 == M2C_FIELD((arg0 + (var_r3 << 6)), u16 *, 0xF0)) {
        var_r2 = 1;
    } else {
        var_r3 += 1;
        if (var_r3 >= 3) {
            var_r2 = 0;
        } else {
            goto loop_3;
        }
    }
    if (var_r2 != 0) {
        return 1;
    }
    var_r3_2 = 0;
loop_10:
    if (arg1 == M2C_FIELD((arg0 + (var_r3_2 << 6)), u16 *, 0x1B0)) {
        var_r0 = 1;
    } else {
        var_r3_2 += 1;
        if (var_r3_2 >= 3) {
            var_r0 = 0;
        } else {
            goto loop_10;
        }
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}

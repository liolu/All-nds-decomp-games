/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_02017728();                        /* extern */

s32 func_020178b0(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    u8 var_r2;
    u8 var_r2_2;

    var_r0_2 = arg0;
    var_r1   = arg1;
    if (var_r0_2 & 0x80000000) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r1 & 0x80000000) {
        var_r2_2 = 1;
    } else {
        var_r2_2 = 0;
    }
    if (var_r1 == 0) {
        return 0x7FFFFFFF;
    }
    if (var_r0_2 == 0) {
        return 0;
    }
    if (var_r2 != 0) {
        var_r0_2 = 0 - var_r0_2;
    }
    if (var_r2_2 != 0) {
        var_r1 = 0 - var_r1;
    }
    var_r0 = func_02017728(var_r0_2, var_r1);
    if (var_r2 != var_r2_2) {
        var_r0 = 0 - var_r0;
    }
    return var_r0;
}

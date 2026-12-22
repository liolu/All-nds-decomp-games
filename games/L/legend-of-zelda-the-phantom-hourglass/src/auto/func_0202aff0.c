#include "m2c.h"

s32 func_01ff98e0();                    /* extern */

s32 func_0202aff0(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0_2 = (s16) (arg0 - arg1) >> 3;
    if (var_r0_2 < 0) {
        var_r0_2 = 0 - var_r0_2;
    }
    var_r0 = func_01ff98e0(var_r0_2 - 0x800, -0x800);
    if (var_r0 > 0x1000) {
        var_r0 = 0x1000;
    } else if (var_r0 < 0) {
        var_r0 = 0;
    }
    return (s32) ((var_r0 * var_r0) + 0x800) >> 0xC;
}

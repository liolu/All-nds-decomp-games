#include "m2c.h"

u8 func_020311e0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    u8 var_r0;

    var_r1 = arg1;
    var_r0 = 0;
    if (arg2 != 1) {
        if (arg2 == 2) {
            var_r0 = 0xE1;
        }
        return var_r0;
    }
    if (var_r1 > 0xCF) {
        var_r1 = 0xCF;
    } else if (var_r1 < -0x10) {
        var_r1 = -0x10;
    }
    return (u8) (0xD0 - var_r1);
}

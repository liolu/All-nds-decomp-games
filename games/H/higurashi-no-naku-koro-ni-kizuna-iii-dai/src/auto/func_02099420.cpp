#include "m2c.h"
extern "C" {
s32 func_0209a0ac(...);
u8 func_02099420(void) {
    u8 var_r4;
    s32 var_r5;

    var_r4 = (u8) (0);
    var_r5 = (s32) (0);
    do {
        if (func_0209a0ac(var_r5) != 0) {
            var_r4 += 1;
        }
        var_r5 = (s32) ((s32) (u16) (var_r5 + 1));
    } while ((u32) var_r5 < 0x3DU);
    if (var_r4 == 0) {
        return (u8) (0U);
    }
    if ((u32) var_r4 >= 0x3DU) {
        return (u8) (0x64U);
    }
    return (u8) ((u8) (u32) (1.6393442f * (f32) var_r4));
}
}

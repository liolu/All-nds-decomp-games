/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov128_02236de4(s32 arg0) {
    u32 var_r2;
    s32 var_r3;

    var_r2                    = (u32) (0);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (0);
    var_r3                    = (s32) (arg0);
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0xC) = (s32) (0);
        var_r3 += 4;
    } while (var_r2 < 0xCU);
    return (s32) (arg0);
}
}

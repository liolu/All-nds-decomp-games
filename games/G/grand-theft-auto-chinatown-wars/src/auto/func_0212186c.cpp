/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 _s32_div_f(...);
s32 func_0212186c(s8 *arg0, s32 arg1) {
    s32 var_r1;
    s8 *var_r2;

    var_r1 = (s32) (0);
    var_r2 = (s8 *) (arg0);
loop_1:
    if (arg1 == M2C_FIELD(var_r2, s32 *, 0xD8)) {
        return (s32) (1);
    }
    var_r1 += 1;
    var_r2 += 4;
    if (var_r1 >= 0xA) {
        M2C_FIELD(arg0, s32 *, 0x100) = (s32) (((s32) (M2C_FIELD(arg0, s32 *, 0x100) + 1) % (s32) (0xA)));
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x100) * 4)), s32 *, 0xD8) = (s32) (arg1);
        return (s32) (0);
    }
    goto loop_1;
}
}

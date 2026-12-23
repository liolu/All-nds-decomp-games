/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02039c40();                                /* extern */

s32 func_020f96e4(s32 arg0) {
    s32 var_r1;

    var_r1 = 0xE;
loop_1:
    if (M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 4) * 0x18)), s32 *, 0x54) == 0) {
        return var_r1;
    }
    var_r1 -= 1;
    if (var_r1 < 0) {
        return func_02039c40();
    }
    goto loop_1;
}

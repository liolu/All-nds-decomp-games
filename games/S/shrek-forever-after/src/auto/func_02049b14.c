/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02049b3c();                                /* extern */

s32 func_02049b14(s32 arg0) {
    s32 var_r1;
    void *var_r2;

    var_r1 = 0xE;
    var_r2 = arg0 + 0x38;
loop_1:
    if (M2C_FIELD((arg0 + (M2C_FIELD(var_r2, s32 *, 4) * 0x18)), s32 *, 0x54) == 0) {
        return var_r1;
    }
    var_r2 -= 4;
    var_r1 -= 1;
    if (var_r1 < 0) {
        return func_02049b3c();
    }
    goto loop_1;
}

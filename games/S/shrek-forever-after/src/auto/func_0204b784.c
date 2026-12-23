/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204b784(s32 arg0, s32 arg1) {
    s32 temp_r5;
    s32 var_r2;
    void *var_r3;

    var_r2 = 0xE;
    var_r3 = arg0 + 0x38;
loop_1:
    temp_r5 = M2C_FIELD((arg0 + (M2C_FIELD(var_r3, s32 *, 4) * 0x18)), s32 *, 0x54);
    if ((temp_r5 != 0) && (temp_r5 == arg1)) {
        return arg0 + 0x40 + (0x18 * M2C_FIELD((arg0 + (var_r2 * 4)), s32 *, 4));
    }
    var_r3 -= 4;
    var_r2 -= 1;
    if (var_r2 < 0) {
        return 0;
    }
    goto loop_1;
}

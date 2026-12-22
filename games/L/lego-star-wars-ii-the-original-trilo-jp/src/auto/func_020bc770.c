/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020bc770(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r3;

    var_r3 = 0;
loop_1:
    temp_r2 = M2C_FIELD((arg0 + (var_r3 * 4)), s32 *, 0x4C);
    if (temp_r2 == arg1) {
        return;
    }
    if ((temp_r2 == 0) || (var_r3 += 1, (var_r3 >= 6))) {
        if (var_r3 != 6) {
            M2C_FIELD((arg0 + (var_r3 * 4)), s32 *, 0x4C) = arg1;
        }
        return;
    }
    goto loop_1;
}

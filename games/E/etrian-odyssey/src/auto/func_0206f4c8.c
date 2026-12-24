/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 data_020f0f84;

s32 func_0206f4c8(s32 arg0) {
    s32 var_r3;
    void *temp_r2;

    if (data_020f0f84 == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    var_r3 = 0;
loop_5:
    temp_r2 = data_020f0f84 + (var_r3 * 4);
    if (M2C_FIELD(temp_r2, s32 *, 4) == 0) {
        M2C_FIELD(temp_r2, s32 *, 4) = arg0;
        return 1;
    }
    var_r3 += 1;
    if (var_r3 >= 0x10) {
        return 0;
    }
    goto loop_5;
}

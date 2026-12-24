/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 data_020f0fb4;

void func_0207b428(s32 arg0) {
    s32 var_r3;
    void *temp_r2;

    if (data_020f0fb4 == 0) {
        return;
    }
    var_r3 = 0;
loop_3:
    temp_r2 = data_020f0fb4 + var_r3;
    if (arg0 == M2C_FIELD(temp_r2, s8 *, 0x80)) {
        M2C_FIELD(temp_r2, s8 *, 0x80) = -1;
        return;
    }
    var_r3 += 1;
    if (var_r3 >= 6) {
        return;
    }
    goto loop_3;
}

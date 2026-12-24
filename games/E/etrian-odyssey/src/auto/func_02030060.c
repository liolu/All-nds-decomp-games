/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 data_020f05b4;

s32 func_02030060(s32 arg0) {
    s32 var_r3;
    void *temp_r2;

    var_r3 = 0;
loop_1:
    temp_r2 = data_020f05b4 + (var_r3 * 0x10);
    if (arg0 == M2C_FIELD(temp_r2, s32 *, 0xC80)) {
        return M2C_FIELD(temp_r2, s32 *, 0xC8C);
    }
    var_r3 += 1;
    if (var_r3 >= 6) {
        return 0;
    }
    goto loop_1;
}

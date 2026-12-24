/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02066b2c(s32 arg0) {
    s32 temp_r1;
    s32 var_r2;

    var_r2 = 0;
loop_1:
    temp_r1 = M2C_FIELD((arg0 + (var_r2 * 4)), s32 *, 0x10);
    if (temp_r1 != 0) {
        return temp_r1;
    }
    var_r2 += 1;
    if (var_r2 >= 6) {
        return 0;
    }
    goto loop_1;
}

/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02054af0(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (M2C_FIELD((arg0 + (var_r2 * 0x10)), s32 *, 8) == 0) {
        return arg0 + 4 + (var_r2 * 0x10);
    }
    var_r2 += 1;
    if (var_r2 >= 0x3E8) {
        return 0;
    }
    goto loop_1;
}

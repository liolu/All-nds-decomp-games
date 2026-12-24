/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0205ce6c(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (M2C_FIELD((arg0 + (var_r2 << 6)), s32 *, 0x5ED4) == 0) {
        return var_r2;
    }
    var_r2 += 1;
    if (var_r2 >= 0x10) {
        return -1;
    }
    goto loop_1;
}

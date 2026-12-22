/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0201c684(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    var_r2 = arg2;
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r2 |= 1;
    } else {
        var_r1 = 1;
    }
    return var_r1 & ~var_r2;
}

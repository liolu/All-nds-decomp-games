#include "m2c.h"

s32 func_0204776c();                    /* extern */

s32 func_020476e0(M2C_UNK arg0) {
    u32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_0204776c(arg0, var_r4) != 0) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 4U) {
        return 0;
    }
    goto loop_1;
}

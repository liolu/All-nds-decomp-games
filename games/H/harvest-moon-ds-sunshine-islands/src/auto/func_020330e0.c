#include "m2c.h"

M2C_UNK func_020331d0();       /* extern */
s32 func_020331e4();                    /* extern */

s32 func_020330e0(M2C_UNK arg0, M2C_UNK arg1) {
    u32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_020331e4(arg0, var_r4) == 0) {
        func_020331d0(arg0, var_r4, arg1);
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 4U) {
        return 0;
    }
    goto loop_1;
}

#include "m2c.h"

s32 func_020270d4(); /* extern */

s32 func_02027258(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_020270d4(arg0, var_r4, arg1, arg2, arg3) == 0) {
        return 0;
    }
    var_r4 += 1;
    if (var_r4 >= 5) {
        return 1;
    }
    goto loop_1;
}

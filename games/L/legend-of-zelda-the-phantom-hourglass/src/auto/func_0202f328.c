#include "m2c.h"

s32 func_0202f2f8();                    /* extern */

s32 func_0202f328(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_0202f2f8(arg0, var_r4) != 0) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 2) {
        return 0;
    }
    goto loop_1;
}

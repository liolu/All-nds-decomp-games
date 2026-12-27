#include "m2c.h"

s32 func_020813ac(); /* extern */

s32 func_020823e4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020813ac(arg0, arg1, 0, 1) != 0) {
        var_r4 = 1;
    } else if (func_020813ac(arg0, arg1, 1, 1) != 0) {
        var_r4 = 2;
    } else if (func_020813ac(arg0, arg1, 2, 1) != 0) {
        var_r4 = 3;
    }
    return var_r4;
}

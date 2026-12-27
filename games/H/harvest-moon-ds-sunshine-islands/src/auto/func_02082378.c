#include "m2c.h"

s32 func_020813ac(); /* extern */

s32 func_02082378(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020813ac(arg0, arg1, 3, 1) != 0) {
        var_r4 = -1;
    } else if (func_020813ac(arg0, arg1, 4, 1) != 0) {
        var_r4 = -2;
    } else if (func_020813ac(arg0, arg1, 5, 1) != 0) {
        var_r4 = -3;
    }
    return var_r4;
}

#include "m2c.h"

s32 func_0206b984(M2C_UNK, M2C_UNK);                /* extern */

s32 func_02037618(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0206b984(arg0, 0xA) != 0) {
        var_r4 += 1;
    }
    if (func_0206b984(arg0, 0xB) != 0) {
        var_r4 += 1;
    }
    if (func_0206b984(arg0, 0xC) != 0) {
        var_r4 += 1;
    }
    return var_r4;
}

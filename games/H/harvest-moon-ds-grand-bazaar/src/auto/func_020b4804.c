#include "m2c.h"

extern M2C_UNK data_0213a488;

s32 func_020b4804(s32 *arg0, s32 arg1) {
    s32 var_r2;

    *arg0  = (arg1 * 0x18) + (s32) &data_0213a488;
    var_r2 = 6;
    if (arg1 == 2) {
        var_r2 = 4;
        *arg0 += 8;
    }
    return var_r2;
}

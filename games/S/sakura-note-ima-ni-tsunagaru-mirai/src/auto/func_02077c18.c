#include "m2c.h"

extern M2C_UNK data_021c097c;

s32 func_02077c18(s32 arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 1;
    if (!(*((M2C_UNK *) ((s8 *) &data_021c097c + (arg0 * 4))) & (1 << arg1))) {
        var_r3 = 0;
    }
    return var_r3;
}

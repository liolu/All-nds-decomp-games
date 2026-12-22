#include "m2c.h"

extern M2C_UNK data_021003d8;

s32 func_020ad790(s32 arg0) {
    s32 var_r0;

    if (arg0 >= 0x1D) {
        return 0;
    }
    var_r0 = 1;
    if (!(*((M2C_UNK *) ((s8 *) &data_021003d8 + ((arg0 >> 5) * 4))) & (1 << (arg0 & 0x1F)))) {
        var_r0 = 0;
    }
    return var_r0;
}

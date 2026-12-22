#include "m2c.h"

extern M2C_UNK data_021c08d4;

s32 func_02077b08(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = 1;
    if (!(*((M2C_UNK *) ((s8 *) &data_021c08d4 + (arg0 * 0xC))) & (1 << arg1))) {
        var_r0 = 0;
    }
    return var_r0;
}

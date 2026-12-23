/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a3208;

s32 func_02010d48(s32 arg0, s32 arg1, s8 *arg2) {
    s32 var_r3;

    var_r3 = 0;
    if ((*((M2C_UNK *) ((s8 *) &data_020a3208 + ((arg0 - 0x22D) * 4))) != 0) && (arg1 == 7)) {
        var_r3 = 1;
        *arg2  = 1;
    }
    return var_r3;
}

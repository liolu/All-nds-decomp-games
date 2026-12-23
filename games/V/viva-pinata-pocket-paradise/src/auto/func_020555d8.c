/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b2dcc;

s32 func_020555d8(s32 arg0, s32 arg1, s8 *arg2) {
    s32 var_r4;

    var_r4 = 0;
    if ((*((M2C_UNK *) ((s8 *) &data_020b2dcc + ((arg0 - 1) * 4))) != 0) && (arg1 == 6)) {
        var_r4 = 1;
        *arg2  = 0;
    }
    return var_r4;
}

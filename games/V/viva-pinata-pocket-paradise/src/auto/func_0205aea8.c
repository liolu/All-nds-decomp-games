/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b5240;

s32 func_0205aea8(s32 arg0, s32 arg1, s8 *arg2) {
    s32 var_r4;

    var_r4 = 0;
    if ((*((M2C_UNK *) ((s8 *) &data_020b5240 + ((arg0 - 0x115) * 4))) != 0) && (arg1 == 6)) {
        var_r4 = 1;
        *arg2  = 0;
    }
    return var_r4;
}

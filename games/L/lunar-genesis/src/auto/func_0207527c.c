/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020b1434;

s32 func_0207527c(s32 arg0) {
    s32 var_r0;

    var_r0 = 0;
    if ((1 << (arg0 & 7)) & *((u8 *) ((s8 *) &data_020b1434 + (arg0 >> 3)))) {
        var_r0 = 1;
    }
    return var_r0;
}

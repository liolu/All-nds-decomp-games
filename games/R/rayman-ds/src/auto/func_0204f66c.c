/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020c2da0;
extern M2C_UNK data_020c31b4;

s32 func_0204f66c(s32 arg0) {
    s32 var_r2;

    var_r2 = *((M2C_UNK *) ((s8 *) &data_020c31b4 + (arg0 * 4)));
    if (data_020c2da0 == 0x320) {
        if ((arg0 == 0x2C) || (arg0 == 0x32)) {
            var_r2 *= 2;
        }
        var_r2 += 0x80;
    }
    return var_r2;
}

/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern M2C_UNK data_0213b6b0;

s32 func_0206fc28(void) {
    s32 var_r0;
    s32 var_r3;

    var_r0 = 0;
    var_r3 = 0;
    do {
        if ((s32) * ((M2C_UNK *) ((s8 *) &data_0213b6b0 + (var_r3 << 6))) <= 0) {
            var_r0 = var_r3 + 6;
        }
        var_r3 += 1;
    } while (var_r3 < 2);
    return var_r0;
}

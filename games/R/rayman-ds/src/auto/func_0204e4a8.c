/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020c31b4;

void func_0204e4a8(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_020c31b4 + (var_r2 * 4))) = arg0;
        var_r2 += 1;
    } while (var_r2 < 0x100);
}

/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020f0bec;

void func_020593b8(void) {
    s32 var_r2;

    var_r2 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_020f0bec + (var_r2 * 4))) = 0;
        var_r2 += 1;
    } while (var_r2 < 0x1E);
}

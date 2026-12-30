/* compiler: 2.0/sp2p2 -O4,s */
#include "m2c.h"

extern M2C_UNK data_021f5404;

void func_020807fc(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (*((M2C_UNK *) ((s8 *) &data_021f5404 + (var_r3 * 4))) == 0) {
        *((M2C_UNK *) ((s8 *) &data_021f5404 + (var_r3 * 4))) = arg0;
        return;
    }
    var_r3 += 1;
    if (var_r3 >= 0x20) {
        return;
    }
    goto loop_1;
}

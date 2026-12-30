/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_021f4ff8;

void func_0207ff2c(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (*((M2C_UNK *) ((s8 *) &data_021f4ff8 + (var_r3 * 4))) == 0) {
        *((M2C_UNK *) ((s8 *) &data_021f4ff8 + (var_r3 * 4))) = arg0;
        return;
    }
    var_r3 += 1;
    if (var_r3 >= 0x20) {
        return;
    }
    goto loop_1;
}

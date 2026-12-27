/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_0227e4dc;

s32 func_020f7cb0(void) {
    s32 var_r0;

    var_r0 = 0;
loop_1:
    if (*((M2C_UNK *) ((s8 *) &data_0227e4dc + (var_r0 * 4))) == 0) {
        return var_r0;
    }
    var_r0 += 1;
    if (var_r0 >= 0x20) {
        return -1;
    }
    goto loop_1;
}

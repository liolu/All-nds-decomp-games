/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_0226e2c4;

s32 func_020823d4(void) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (*((M2C_UNK *) ((s8 *) &data_0226e2c4 + (var_r2 * 4))) != 0) {
        return 1;
    }
    var_r2 += 1;
    if (var_r2 >= 0x1E) {
        return 0;
    }
    goto loop_1;
}

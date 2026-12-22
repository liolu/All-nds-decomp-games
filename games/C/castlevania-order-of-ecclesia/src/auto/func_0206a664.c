/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020f3b84;

s32 func_0206a664(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 <= (s32) * ((M2C_UNK *) ((s8 *) &data_020f3b84 + (var_r3 * 4)))) {
        return var_r3;
    }
    var_r3 += 1;
    if (var_r3 > 2) {
        return 0;
    }
    goto loop_1;
}

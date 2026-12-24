/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020c1e44;

s32 func_02048d9c(s32 arg0) {
    u32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 & *((M2C_UNK *) ((s8 *) &data_020c1e44 + (var_r3 * 4)))) {
        return var_r3 + 3;
    }
    var_r3 += 1;
    if (var_r3 >= 3U) {
        return 3;
    }
    goto loop_1;
}

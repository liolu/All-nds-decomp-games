/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020b46a0;

u32 func_0205e868(s32 arg0) {
    u32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_020b46a0 + (var_r3 * 4)))) {
        return var_r3;
    }
    var_r3 += 1;
    if (var_r3 >= 4U) {
        return -1U;
    }
    goto loop_1;
}

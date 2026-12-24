/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_02099b84;

s32 func_02060598(s32 arg0) {
    u32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == *((u16 *) ((s8 *) &data_02099b84 + (var_r3 * 2)))) {
        return 0;
    }
    var_r3 += 1;
    if (var_r3 >= 3U) {
        return 1;
    }
    goto loop_1;
}

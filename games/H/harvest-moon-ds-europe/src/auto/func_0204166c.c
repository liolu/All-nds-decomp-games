/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_0214c0a0;
extern M2C_UNK data_0214c0a4;

s32 func_0204166c(s32 arg0, s32 arg1) {
    u32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg1 == *((M2C_UNK *) ((s8 *) &data_0214c0a0 + (var_r3 * 8)))) {
        return *((M2C_UNK *) ((s8 *) &data_0214c0a4 + (var_r3 * 8)));
    }
    var_r3 += 1;
    if (var_r3 >= 8U) {
        return 3;
    }
    goto loop_1;
}

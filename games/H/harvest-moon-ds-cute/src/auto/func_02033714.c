/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_0213f47c;
extern M2C_UNK data_0213f480;

s32 func_02033714(s32 arg0, s32 arg1) {
    u32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg1 == *((M2C_UNK *) ((s8 *) &data_0213f47c + (var_r3 * 8)))) {
        return *((M2C_UNK *) ((s8 *) &data_0213f480 + (var_r3 * 8)));
    }
    var_r3 += 1;
    if (var_r3 >= 8U) {
        return 3;
    }
    goto loop_1;
}

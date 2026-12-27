/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_02174d68;
extern M2C_UNK data_02174d6c;

s32 func_02090ddc(s32 arg0) {
    u32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_02174d68 + (var_r3 * 8)))) {
        return *((M2C_UNK *) ((s8 *) &data_02174d6c + (var_r3 * 8)));
    }
    var_r3 += 1;
    if (var_r3 >= 0x8CU) {
        return -1;
    }
    goto loop_1;
}

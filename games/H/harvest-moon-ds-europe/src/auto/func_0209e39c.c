/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_02188c04;
extern M2C_UNK data_02188c08;

s32 func_0209e39c(s32 arg0) {
    u32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_02188c04 + (var_r3 * 8)))) {
        return *((M2C_UNK *) ((s8 *) &data_02188c08 + (var_r3 * 8)));
    }
    var_r3 += 1;
    if (var_r3 >= 0x8CU) {
        return -1;
    }
    goto loop_1;
}

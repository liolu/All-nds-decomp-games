#include "m2c.h"

extern M2C_UNK data_020f33a4;

u16 func_0209a024(s32 arg0) {
    u16 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_020f33a4 + (var_r3 * 4)))) {
        return var_r3;
    }
    var_r3 += 1;
    if ((u32) var_r3 >= 0xCU) {
        return 0U;
    }
    goto loop_1;
}

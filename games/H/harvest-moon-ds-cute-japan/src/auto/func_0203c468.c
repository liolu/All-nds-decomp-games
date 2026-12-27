/* compiler: 1.2/base -O4,s */
#include "m2c.h"

extern M2C_UNK data_0215f9bc;

s32 func_0203c468(s32 arg0, s32 arg1) {
    u32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg1 == *((M2C_UNK *) ((s8 *) &data_0215f9bc + (var_r3 * 4)))) {
        return 1;
    }
    var_r3 += 1;
    if (var_r3 >= 0x85U) {
        return 0;
    }
    goto loop_1;
}

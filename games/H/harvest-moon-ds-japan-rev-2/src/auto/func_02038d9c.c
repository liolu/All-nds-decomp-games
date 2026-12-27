/* compiler: 1.2/base -O4,s */
#include "m2c.h"

extern M2C_UNK data_02156168;
extern M2C_UNK data_0215616c;

s32 func_02038d9c(s32 arg0, s32 arg1) {
    u32 var_ip;

    var_ip = 0;
loop_1:
    if (arg1 == *((M2C_UNK *) ((s8 *) &data_02156168 + (var_ip * 8)))) {
        return *((M2C_UNK *) ((s8 *) &data_0215616c + (var_ip * 8)));
    }
    var_ip += 1;
    if (var_ip >= 8U) {
        return 3;
    }
    goto loop_1;
}

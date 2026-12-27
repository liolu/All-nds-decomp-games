/* compiler: 1.2/base -O4,s */
#include "m2c.h"

extern M2C_UNK data_02190e40;
extern M2C_UNK data_02190e44;

s32 func_020a3ebc(s32 arg0) {
    u32 var_ip;

    var_ip = 0;
loop_1:
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_02190e40 + (var_ip * 8)))) {
        return *((M2C_UNK *) ((s8 *) &data_02190e44 + (var_ip * 8)));
    }
    var_ip += 1;
    if (var_ip >= 0x8CU) {
        return -1;
    }
    goto loop_1;
}

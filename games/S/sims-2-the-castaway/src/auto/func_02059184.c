/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02058ed4(M2C_UNK, s32, M2C_UNK);           /* extern */
extern M2C_UNK data_020aef48;

s32 func_02059184(M2C_UNK arg0, s32 arg1) {
    s32 var_ip;

    var_ip = 0;
loop_1:
    if (arg1 == *((M2C_UNK *) ((s8 *) &data_020aef48 + (var_ip * 4)))) {
        return func_02058ed4(arg0, var_ip, -1);
    }
    var_ip += 1;
    if (var_ip >= 7) {
        return 0;
    }
    goto loop_1;
}

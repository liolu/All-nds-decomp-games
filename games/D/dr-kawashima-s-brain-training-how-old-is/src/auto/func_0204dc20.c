/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

extern s32 data_020dd988;
extern M2C_UNK data_020ddadc;

s32 func_0204dc20(s32 arg0) {
    s32 var_ip;

    var_ip = 0;
    if ((s32) data_020dd988 > 0) {
        do {
            if (arg0 == *((M2C_UNK *) ((s8 *) &data_020ddadc + (var_ip * 4)))) {
                return 1;
            }
            var_ip += 1;
        } while (var_ip < (s32) data_020dd988);
    }
    return 0;
}

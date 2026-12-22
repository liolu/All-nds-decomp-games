/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_0210521c;

void func_020727a4(void) {
    s32 var_r3;

    var_r3 = 0;
    do {
        if (*((M2C_UNK *) ((s8 *) &data_0210521c + (var_r3 * 4))) != 0) {
            *((M2C_UNK *) ((s8 *) &data_0210521c + (var_r3 * 4))) = 0;
        }
        var_r3 += 1;
    } while (var_r3 < 3);
}

/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_020dd988;
extern s32 data_020dd998;
extern M2C_UNK data_020ddadc;

void func_0204dbe4(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_020ddadc + (var_r2 * 4))) = 0;
        var_r2 += 1;
    } while (var_r2 < 3);
    data_020dd988 = 0;
    data_020dd998 = arg0;
}

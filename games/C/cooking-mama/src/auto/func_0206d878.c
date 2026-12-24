/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

extern M2C_UNK data_02113804;

s32 func_0206d878(s32 arg0) {
    s32 var_r0;
    s32 var_r3;

    var_r0 = arg0;
    var_r3 = 0;
loop_1:
    if (*((M2C_UNK *) ((s8 *) &data_02113804 + (var_r3 * 4))) == 0) {
        var_r0 = var_r3;
    } else {
        var_r3 += 1;
        if (var_r3 < 0x10) {
            goto loop_1;
        }
    }
    if (var_r0 == 0x10) {
        var_r0 = -1;
    }
    return var_r0;
}

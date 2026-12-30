/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020d0858();                    /* extern */
extern M2C_UNK data_020fac9c;

s32 func_020978b8(s32 arg0, M2C_UNK arg1) {
    s32 var_r5;
    s32 var_r6;

    var_r5 = 0xE;
    var_r6 = 0;
loop_1:
    if (func_020d0858(*((M2C_UNK *) ((s8 *) &data_020fac9c + (var_r6 * 4))), arg1) == 0) {
        var_r5 = var_r6;
    } else {
        var_r6 += 1;
        if (var_r6 < 0xE) {
            goto loop_1;
        }
    }
    return var_r5;
}

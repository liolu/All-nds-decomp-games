/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020e5980;

s32 func_0202c724(s32 arg0) {
    u32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_020e5980 + (var_r3 * 4)))) {
        return 1;
    }
    var_r3 += 1;
    if (var_r3 >= 6U) {
        return 0;
    }
    goto loop_1;
}

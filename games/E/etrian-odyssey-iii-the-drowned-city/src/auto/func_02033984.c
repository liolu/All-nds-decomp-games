/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02109aa4;

s32 func_02033984(void) {
    s32 temp_r1;
    s32 var_r3;

    var_r3 = 0;
loop_1:
    temp_r1 = *((M2C_UNK *) ((s8 *) &data_02109aa4 + (var_r3 * 0x1C)));
    if (temp_r1 == 1) {
        return 0;
    }
    if (temp_r1 == 2) {
        return 0;
    }
    var_r3 += 1;
    if (var_r3 >= 0x80) {
        return 1;
    }
    goto loop_1;
}

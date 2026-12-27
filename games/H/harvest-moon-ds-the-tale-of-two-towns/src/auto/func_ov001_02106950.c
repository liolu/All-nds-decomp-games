/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0203e364;

s32 func_ov001_02106950(void) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (*((M2C_UNK *) ((s8 *) &data_0203e364 + (var_r2 * 4))) != 0) {
        return 1;
    }
    var_r2 += 1;
    if (var_r2 >= 0x55) {
        return 0;
    }
    goto loop_1;
}

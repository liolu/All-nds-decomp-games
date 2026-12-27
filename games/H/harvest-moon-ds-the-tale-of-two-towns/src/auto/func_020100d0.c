/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205aa90;

s32 func_020100d0(void) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0205aa90 + (var_r2 * 4))), s32 *, 0x2250) != 0) {
        return 1;
    }
    var_r2 += 1;
    if (var_r2 >= 4) {
        return 0;
    }
    goto loop_1;
}

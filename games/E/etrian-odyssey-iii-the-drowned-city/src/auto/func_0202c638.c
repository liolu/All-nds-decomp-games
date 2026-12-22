/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020fedb0;

s32 func_0202c638(void) {
    s32 var_r0;

    var_r0 = 0;
loop_1:
    if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020fedb0 + (var_r0 * 4))), s32 *, 0x574) == 0) {
        return var_r0;
    }
    var_r0 += 1;
    if (var_r0 >= 8) {
        return -1;
    }
    goto loop_1;
}

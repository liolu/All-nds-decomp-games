/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021187ac;

s32 func_0206c0b0(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(&data_021187ac, s32 *, 0x1C) != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

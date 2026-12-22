/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021187ac;

s32 func_0206a4f0(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (M2C_FIELD(&data_021187ac, s32 *, 0x2C) != 0) {
        var_r2 = M2C_FIELD(&data_021187ac, s32 *, 0x2C) + (arg0 * 8);
    }
    return var_r2;
}

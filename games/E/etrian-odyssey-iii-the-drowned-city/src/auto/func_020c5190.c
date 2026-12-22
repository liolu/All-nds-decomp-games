/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021365e0;

s32 func_020c5190(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (M2C_FIELD(&data_021365e0, u8 *, 1) == arg0) {
        var_r2 = 1;
    }
    return var_r2;
}

/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021187e8;

s32 func_0206e6dc(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (M2C_FIELD(&data_021187e8, s32 *, 0x24) != 0) {
        var_r2 = M2C_FIELD(&data_021187e8, s32 *, 0x24) + ((arg0 - 0x39C) * 0x10);
    }
    return var_r2;
}

/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02136664;

s32 func_020c7598(s32 arg0) {
    s16 var_r0;

    if (M2C_FIELD(&data_02136664, s32 *, 0x1C) == 0) {
        return 0;
    }
    if ((arg0 >= 0x800) && (arg0 < 0x880)) {
        var_r0 = arg0 - 0x800;
    } else {
        var_r0 = 0;
    }
    return M2C_FIELD(&data_02136664, s32 *, 0x1C) + (var_r0 * 8);
}

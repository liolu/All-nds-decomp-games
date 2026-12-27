/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0216d554;

s32 func_ov001_02099860(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(&data_ov001_0216d554, s8 *, 1) == M2C_FIELD(&data_ov001_0216d554, u8 *, 0)) {
        M2C_FIELD(&data_ov001_0216d554, u8 *, 0) = 0U;
        M2C_FIELD(&data_ov001_0216d554, s8 *, 1) = -1;
        var_r0                                   = 1;
    }
    return var_r0;
}

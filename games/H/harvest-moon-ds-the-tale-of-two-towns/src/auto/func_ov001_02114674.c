/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0219bff4;

s32 func_ov001_02114674(void) {
    s32 var_r0;

    var_r0 = 1;
    if ((M2C_FIELD(&data_ov001_0219bff4, s8 *, 7) != 0x10) && (M2C_FIELD(&data_ov001_0219bff4, s8 *, 7) != 0)) {
        var_r0 = 0;
    }
    return var_r0;
}

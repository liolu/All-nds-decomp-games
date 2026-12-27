/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021860f8;

s32 func_ov001_0210341c(void) {
    s32 var_r0;

    var_r0 = 1;
    if ((M2C_FIELD(&data_ov001_021860f8, s16 *, 0xA) != 0xF) && (M2C_FIELD(&data_ov001_021860f8, s16 *, 0xA) != 0x72)) {
        var_r0 = 0;
    }
    return var_r0;
}

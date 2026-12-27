/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02250380;

s32 func_ov001_0213f4b8(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((u32) M2C_FIELD(&data_ov001_02250380, u8 *, 2) < 0x10U) {
        return 0;
    }
    if ((u32) M2C_FIELD(&data_ov001_02250380, u8 *, 2) <= 0x11U) {
        var_r0 = 1;
    }
    return var_r0;
}

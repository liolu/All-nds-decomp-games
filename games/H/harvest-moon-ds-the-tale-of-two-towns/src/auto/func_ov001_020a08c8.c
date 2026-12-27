/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02127f7c();                          /* extern */
extern M2C_UNK data_0205a6a0;

s32 func_ov001_020a08c8(void) {
    s32 var_r1;
    s32 var_r4;
    u32 temp_r0;

    var_r4  = 1;
    var_r1  = 0;
    temp_r0 = M2C_FIELD(&data_0205a6a0, s32 *, 4) - 0x21;
    if ((temp_r0 <= 3U) && ((1 << temp_r0) & 0xD)) {
        var_r1 = 1;
    }
    if ((var_r1 == 0) && ((M2C_FIELD(&data_0205a6a0, s32 *, 4) != 6) || (func_ov001_02127f7c() != 2))) {
        var_r4 = 0;
    }
    return var_r4;
}

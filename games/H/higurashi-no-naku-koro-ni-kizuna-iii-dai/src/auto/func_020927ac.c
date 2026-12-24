#include "m2c.h"

s32 func_02032238();                             /* extern */
extern M2C_UNK data_021089b0;

s32 func_020927ac(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_021089b0, s32 *, 0x14) << 0x16) >> 0x1F;
    if ((temp_r0 != 0) && (func_02032238(temp_r0) == 1)) {
        return 1;
    }
    return 0;
}

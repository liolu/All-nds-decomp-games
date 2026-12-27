/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02250380;

s32 func_ov001_0213f2bc(void) {
    s32 var_r0;

    if (((u32) M2C_FIELD(&data_ov001_02250380, u8 *, 2) >= 6U) && ((u32) M2C_FIELD(&data_ov001_02250380, u8 *, 2) <= 0x28U) &&
        (((u32) M2C_FIELD(&data_ov001_02250380, u8 *, 2) < 0xBU) ||
         ((u32) M2C_FIELD(&data_ov001_02250380, u8 *, 2) > 0x11U))) {
        return 1;
    }
    if (((u32) M2C_FIELD(&data_ov001_02250380, u8 *, 2) >= 0x33U) &&
        ((u32) M2C_FIELD(&data_ov001_02250380, u8 *, 2) <= 0x41U)) {
        if ((u32) (u8) (M2C_FIELD(&data_ov001_02250380, u8 *, 2) + 0xC2) <= 1U) {
            var_r0 = 2;
        } else {
            var_r0 = 3;
        }
        return var_r0;
    }
    return 0;
}

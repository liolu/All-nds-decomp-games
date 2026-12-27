/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_0200c174();                                /* extern */
extern M2C_UNK data_ov001_0215f848;

void func_ov001_020bfbec(void) {
    u32 temp_r0;

    temp_r0 = func_0200c174();
    if ((temp_r0 >= 6U) && (temp_r0 < 0xCU)) {
        M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = 0x450;
        return;
    }
    if ((temp_r0 >= 0xCU) && (temp_r0 < 0x13U)) {
        M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = 0x451;
        return;
    }
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = 0x452;
}

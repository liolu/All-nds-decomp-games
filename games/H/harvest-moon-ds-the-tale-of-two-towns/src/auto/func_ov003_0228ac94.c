/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_0228c0dc();                 /* extern */
s32 func_ov003_0228e11c();                    /* extern */
s32 func_ov003_0228e210();                    /* extern */

s32 func_ov003_0228ac94(void *arg0) {
    u32 temp_r0_2;
    u32 temp_r0_3;
    void *temp_r0;

    temp_r0   = func_ov003_0228c0dc(0x10);
    temp_r0_2 = (u32) (M2C_FIELD(temp_r0, u8 *, 0xD0C) << 0x1C) >> 0x1C;
    if (((temp_r0_2 == 0) || (temp_r0_2 == 4)) && ((((s32) M2C_FIELD(arg0, u16 *, 0x2C) >> 4) & 1) == 1) &&
        (func_ov003_0228e210(arg0 + 0xC) == 1)) {
        return 6;
    }
    temp_r0_3 = (u32) (M2C_FIELD(temp_r0, u8 *, 0xD0C) << 0x1C) >> 0x1C;
    if (((temp_r0_3 == 0) || (temp_r0_3 == 5)) && ((((s32) M2C_FIELD(arg0, u16 *, 0x2C) >> 4) & 1) == 1) &&
        (func_ov003_0228e11c(arg0 + 0xC) == 1)) {
        return 7;
    }
    return -1;
}

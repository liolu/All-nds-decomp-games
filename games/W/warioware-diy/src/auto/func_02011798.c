/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u32 func_02009f0c();                     /* extern */

u32 func_02011798(void *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;

    temp_r0_2 = (u32) (M2C_FIELD(arg0, u8 *, 0x20) << 0x1C) >> 0x1F;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = (u32) (M2C_FIELD(arg0, u8 *, 0x40) << 0x1F) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) (M2C_FIELD(arg0, s16 *, 0x10) << 0xC);
    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (M2C_FIELD(arg0, s16 *, 0x12) << 0xC);
    return func_02009f0c(arg0 + 0xC8, M2C_FIELD(arg0, s16 *, 0x16C));
}

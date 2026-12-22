/* compiler: dsi/1.1 */
#include "m2c.h"

void func_0201a020(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_r2                     = M2C_FIELD(arg0, s32 *, 0x20);
    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r2;
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r2;
    } else {
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r2;
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((temp_r2 + (M2C_FIELD(arg0, s32 *, 0x1C) * 2)) - 2);
    }
    temp_r2_2                    = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r2_2;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r2_2;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_r2_2 + (M2C_FIELD(arg0, s32 *, 0x1C) * 2));
}

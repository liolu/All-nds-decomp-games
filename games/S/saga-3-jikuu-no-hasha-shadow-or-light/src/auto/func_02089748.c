/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_02052064();                           /* extern */

s32 func_02089748(void *arg0) {
    u32 temp_r0_2;
    u32 temp_r1;
    void *temp_r0;

    temp_r0                      = func_02052064(M2C_FIELD(arg0, s32 *, 0x58));
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(temp_r0, u32 *, 0x7C) & 0x3F);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (0x3F00 & M2C_FIELD(temp_r0, u32 *, 0x7C));
    temp_r1                      = (u32) (((u32) M2C_FIELD(temp_r0, u32 *, 0x7C) >> 0x10) << 0x1B) >> 0xF;
    M2C_FIELD(arg0, u32 *, 0x64) = temp_r1;
    M2C_FIELD(arg0, u32 *, 0x60) = temp_r1;
    temp_r0_2                    = (u32) (((u32) M2C_FIELD(temp_r0, u32 *, 0x7C) >> 0x18) << 0x1B) >> 0xF;
    M2C_FIELD(arg0, u32 *, 0x70) = temp_r0_2;
    M2C_FIELD(arg0, u32 *, 0x6C) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    return 1;
}

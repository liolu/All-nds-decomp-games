/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_02052064();                           /* extern */

s32 func_0208878c(void *arg0) {
    s32 temp_r0_2;
    u32 temp_r1;
    void *temp_r0;

    temp_r0                      = func_02052064(M2C_FIELD(arg0, s32 *, 0x58));
    temp_r1                      = (u32) (M2C_FIELD(temp_r0, s32 *, 0x3C) << 0x17) >> 0xB;
    M2C_FIELD(arg0, u32 *, 0x64) = temp_r1;
    M2C_FIELD(arg0, u32 *, 0x60) = temp_r1;
    temp_r0_2                    = ((u32) (0x01FF0000 & M2C_FIELD(temp_r0, s32 *, 0x3C)) >> 0x10) << 0xC;
    M2C_FIELD(arg0, s32 *, 0x6C) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0x68) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    return 1;
}

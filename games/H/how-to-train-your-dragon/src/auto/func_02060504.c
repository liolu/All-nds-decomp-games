/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02060504(void *arg0, s32 arg1) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x3D4);
    if ((u32) temp_r2 < 9U) {
        M2C_FIELD((arg0 + (temp_r2 * 8)), s32 *, 0x384)                      = 1;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x3D4) * 8)), s32 *, 0x388) = (s32) (arg1 << 0xC);
        M2C_FIELD(arg0, u8 *, 0x3D4)                                         = (u8) (M2C_FIELD(arg0, u8 *, 0x3D4) + 1);
    }
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02083030();                        /* extern */

void func_0207b130(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, s16 *, 0xA)  = 0;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    temp_r0                      = func_02083030(0x500, 0xB);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_r0 + 0x400);
    temp_r0_2                    = func_02083030(0x800, 0xB);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_r0_2 + 0x400);
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02021710();                              /* extern */

void func_020ed6fc(void *arg0) {
    s32 temp_r3;
    void *temp_r0;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x3D0);
    if (((u32) (temp_r3 << 0x13) >> 0x1F) == 0) {
        M2C_FIELD(arg0, s32 *, 0x3D0)   = (s32) (0x1000 | temp_r3);
        temp_r0                         = func_02021710();
        M2C_FIELD(temp_r0, u8 *, 0x28C) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x28C) + 1);
    }
}

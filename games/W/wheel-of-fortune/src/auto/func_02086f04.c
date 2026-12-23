/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02086f04(void *arg0, s32 arg1) {
    u16 *var_r3;

    M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) + 1);
    if (arg1 != 0) {
        var_r3                       = arg0 + 0x12;
        M2C_FIELD(arg0, u16 *, 0xC)  = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
        M2C_FIELD(arg0, u16 *, 0x12) = (u16) (M2C_FIELD(arg0, u16 *, 0x12) + 1);
        if ((u32) M2C_FIELD(arg0, u16 *, 0x12) < (u32) M2C_FIELD(arg0, u16 *, 0x16)) {
            var_r3 = arg0 + 0x16;
        }
        M2C_FIELD(arg0, u16 *, 0x16) = (u16) *var_r3;
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x12) = 0U;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (1 | M2C_FIELD(arg0, s32 *, 0x38));
}

/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02086f40(void *arg0, s32 arg1, s32 arg2) {
    u16 *var_r3;

    M2C_FIELD(arg0, u16 *, 0xA) = (u16) (M2C_FIELD(arg0, u16 *, 0xA) + 1);
    if (arg2 != 0) {
        if (arg1 == 3) {
            M2C_FIELD(arg0, u16 *, 0x10) = (u16) (M2C_FIELD(arg0, u16 *, 0x10) + 1);
        }
        var_r3                       = arg0 + 0x14;
        M2C_FIELD(arg0, u16 *, 0xE)  = (u16) (M2C_FIELD(arg0, u16 *, 0xE) + 1);
        M2C_FIELD(arg0, u16 *, 0x14) = (u16) (M2C_FIELD(arg0, u16 *, 0x14) + 1);
        if ((u32) M2C_FIELD(arg0, u16 *, 0x14) < (u32) M2C_FIELD(arg0, u16 *, 0x18)) {
            var_r3 = arg0 + 0x18;
        }
        M2C_FIELD(arg0, u16 *, 0x18) = (u16) *var_r3;
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x14) = 0U;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (2 | M2C_FIELD(arg0, s32 *, 0x38));
}

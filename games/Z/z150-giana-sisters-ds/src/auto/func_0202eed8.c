/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0202eed8(void *arg0, s32 arg1) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x18) + arg1;
    if (temp_r2 < 0x3B9ACA00U) {
        M2C_FIELD(arg0, u32 *, 0x18) = temp_r2;
        return;
    }
    M2C_FIELD(arg0, u32 *, 0x18) = 0x3B9AC9FFU;
}

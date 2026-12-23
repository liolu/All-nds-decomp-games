/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02086e70(void *arg0, u32 arg1) {
    u32 temp_r3;

    temp_r3                      = M2C_FIELD(arg0, u32 *, 0x20) + arg1;
    M2C_FIELD(arg0, u32 *, 0x20) = temp_r3;
    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + arg1);
    if (temp_r3 > 0x77359400U) {
        M2C_FIELD(arg0, u32 *, 0x20) = 0x77359400U;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) > 0x77359400U) {
        M2C_FIELD(arg0, u32 *, 0x1C) = 0x77359400U;
    }
    if (arg1 > (u32) M2C_FIELD(arg0, u32 *, 0x24)) {
        M2C_FIELD(arg0, u32 *, 0x24) = arg1;
    }
}

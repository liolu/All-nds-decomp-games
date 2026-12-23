/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0201257c(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 6) + arg1;
    if (temp_r2 < 0x10000) {
        M2C_FIELD(arg0, u16 *, 6) = (u16) temp_r2;
    } else {
        M2C_FIELD(arg0, u16 *, 6) = 0xFFFFU;
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 6) >= 0x1388U) {
        M2C_FIELD(arg0, u8 *, 4) = (u8) (2 | M2C_FIELD(arg0, u8 *, 4));
    }
}

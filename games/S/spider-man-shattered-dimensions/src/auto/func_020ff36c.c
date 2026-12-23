/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020ff36c(s32 *arg0, void *arg1) {
    u8 temp_r2;

    if ((0x80 & M2C_FIELD(arg1, u8 *, 0xD5)) || (temp_r2 = M2C_FIELD(arg1, u8 *, 0xD6), ((1 & temp_r2) != 0)) ||
        (8 & temp_r2)) {
        *arg0 = 5;
        return;
    }
    *arg0 = 3;
}

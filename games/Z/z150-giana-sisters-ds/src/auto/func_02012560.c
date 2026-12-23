/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02012560(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 9);
    if ((u32) temp_r1 < 0xFFU) {
        M2C_FIELD(arg0, u8 *, 9) = (u8) (temp_r1 + 1);
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 9) >= 0xC8U) {
        M2C_FIELD(arg0, u8 *, 4) = (u8) (8 | M2C_FIELD(arg0, u8 *, 4));
    }
}

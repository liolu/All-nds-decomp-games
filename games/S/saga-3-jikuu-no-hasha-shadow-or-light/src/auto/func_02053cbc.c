/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02053cbc(void *arg0) {
    s32 temp_r1;
    s32 temp_r2_2;
    u16 temp_r3;
    u32 temp_r2;

    temp_r1   = M2C_FIELD(arg0, s32 *, 0x2C);
    temp_r2_2 = 7 & temp_r1;
    temp_r3   = M2C_FIELD(arg0, u16 *, 0x3A);
    if ((temp_r2_2 < 3) || ((temp_r2_2 < 6) && !(0x80 & temp_r3))) {
        temp_r2 = (u32) (0x3C & temp_r3) >> 2;
        if (M2C_FIELD(arg0, s32 *, 4) == 0) {
            return (temp_r2 << 0xE) + ((((u32) (0x07000000 & temp_r1) >> 0x18) << 0x10) + 0x06000000);
        }
        return (temp_r2 << 0xE) + 0x06200000;
    }
    return 0;
}

/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210b6c4(void) {
    s32 temp_r0;
    u16 temp_r1;

    temp_r0 = 7 & M2C_FIELD((void *) 0x04001000, s32 *, 0);
    temp_r1 = M2C_FIELD((void *) 0x04001000, u16 *, 0xE);
    if ((temp_r0 < 3) || ((temp_r0 < 6) && !(0x80 & temp_r1))) {
        return (((u32) (0x3C & temp_r1) >> 2) << 0xE) + 0x06200000;
    }
    return 0;
}

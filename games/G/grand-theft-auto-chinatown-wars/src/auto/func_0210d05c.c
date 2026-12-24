/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0210cd64();                           /* extern */
s32 func_0210e79c();                          /* extern */
s32 func_0210e808();                          /* extern */

s32 func_0210d05c(void *arg0) {
    u32 temp_r0_2;
    u32 temp_r0_3;
    void *temp_r0;

    temp_r0   = func_0210cd64(0x10);
    temp_r0_2 = (u32) (M2C_FIELD(temp_r0, u8 *, 0xD0C) << 0x1C) >> 0x1C;
    if (((temp_r0_2 == 0) || (temp_r0_2 == 4)) && ((u8) (1 & ((s32) M2C_FIELD(arg0, u16 *, 0x2C) >> 4)) == 1) &&
        (func_0210e808(arg0 + 0xC) == 1)) {
        return 6;
    }
    temp_r0_3 = (u32) (M2C_FIELD(temp_r0, u8 *, 0xD0C) << 0x1C) >> 0x1C;
    if (((temp_r0_3 == 0) || (temp_r0_3 == 5)) && ((u8) (1 & ((s32) M2C_FIELD(arg0, u16 *, 0x2C) >> 4)) == 1) &&
        (func_0210e79c(arg0 + 0xC) == 1)) {
        return 7;
    }
    return -1;
}

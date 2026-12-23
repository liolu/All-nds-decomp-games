/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02094c4c();                                /* extern */

void func_0200540c(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    u32 temp_r2;

    temp_r0 = func_02094c4c();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r1 != 0) {
        temp_r2 = temp_r0 - temp_r1;
        if ((temp_r2 > 0x6646U) && (temp_r2 < 0x1FF62U)) {
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0x40 | M2C_FIELD(arg0, s32 *, 0x1C));
        }
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cfb28(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (temp_r1 - 1);
    }
    M2C_FIELD(arg0, u8 *, 0x61) = (u8) M2C_FIELD(arg0, u8 *, 0x60);
    M2C_FIELD(arg0, u8 *, 0x60) = 0U;
}

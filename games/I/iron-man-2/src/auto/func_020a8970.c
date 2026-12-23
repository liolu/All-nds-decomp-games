/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a8970(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x130);
    if ((temp_r3 == 0) || ((temp_r3 != 0) && (M2C_FIELD(arg0, u8 *, 0x135) != 0))) {
        M2C_FIELD(arg0, s32 *, 0x12C) = arg1;
    }
}

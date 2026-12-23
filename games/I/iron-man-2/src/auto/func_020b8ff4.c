/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b8ff4(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x13C);
    if ((temp_r3 == 0) || ((temp_r3 != 0) && (M2C_FIELD(arg0, u8 *, 0x141) != 0))) {
        M2C_FIELD(arg0, s32 *, 0x138) = arg1;
    }
}

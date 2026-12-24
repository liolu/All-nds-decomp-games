/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov136_022358c0(void *arg0) {
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0x210);
    if (temp_r3 > 0x3E8U) {
        M2C_FIELD(arg0, u32 *, 0x210) = (u32) (temp_r3 - 0x3E8);
        return;
    }
    if (temp_r3 == 0x3E8) {
        M2C_FIELD(arg0, u32 *, 0x210) = 0x1388U;
    }
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov083_02226d94(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x338);
    if (temp_r2 > 0) {
        M2C_FIELD(arg0, s32 *, 0x338) = (s32) (temp_r2 - 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x338) = 0xB;
}

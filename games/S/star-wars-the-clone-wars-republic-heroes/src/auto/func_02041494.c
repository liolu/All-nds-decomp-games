/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02041494(s32 *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = (M2C_FIELD(arg1, s32 *, 0x14) + 0x40) << 0xC;
    *arg0   = (s32) (temp_r2 + ((u32) (temp_r2 >> 6) >> 0x19)) >> 7;
}

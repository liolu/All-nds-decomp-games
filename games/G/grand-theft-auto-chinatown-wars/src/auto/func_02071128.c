/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02071128(void *arg0) {
    u16 temp_r3;

    temp_r3                   = M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 2) = (u16) ((temp_r3 & ~3) | (3 & (u16) (((u32) (temp_r3 << 0x1E) >> 0x1E) + 1)));
}

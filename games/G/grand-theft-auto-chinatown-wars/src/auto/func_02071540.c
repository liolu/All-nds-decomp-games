/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02071540(void *arg0) {
    u16 temp_r3;

    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (0x7800 | (M2C_FIELD(arg0, u16 *, 0x16) & 0xFFFF87FF));
    temp_r3                      = M2C_FIELD(arg0, u16 *, 0x16);
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) ((temp_r3 & ~0x3F) | (0x3F & (u16) (((u32) (temp_r3 << 0x1A) >> 0x1A) & ~1)));
    M2C_FIELD(arg0, s32 *, 8)    = 0;
}

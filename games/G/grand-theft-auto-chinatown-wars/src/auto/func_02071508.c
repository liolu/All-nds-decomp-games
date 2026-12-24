/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02071508(void *arg0, s32 *arg1) {
    u16 temp_r4;

    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (0x7800 | (M2C_FIELD(arg0, u16 *, 0x16) & 0xFFFF87FF));
    temp_r4                      = M2C_FIELD(arg0, u16 *, 0x16);
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) ((temp_r4 & ~0x3F) | (0x3F & (u16) (1 | ((u32) (temp_r4 << 0x1A) >> 0x1A))));
    M2C_FIELD(arg0, s32 *, 8)    = (s32) *arg1;
}

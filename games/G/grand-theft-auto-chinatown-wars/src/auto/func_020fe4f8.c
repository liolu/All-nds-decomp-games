/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fe4f8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 1;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    M2C_FIELD(arg0, u8 *, 0xC)   = 0U;
    M2C_FIELD(arg0, u8 *, 0xC)   = (u8) (4 | M2C_FIELD(arg0, u8 *, 0xC));
}

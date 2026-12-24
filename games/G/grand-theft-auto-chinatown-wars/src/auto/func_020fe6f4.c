/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fe6f4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0xD)   = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 0;
    M2C_FIELD(arg0, s32 *, 8)    = -1;
    M2C_FIELD(arg0, u8 *, 4)     = 0U;
    M2C_FIELD(arg0, u8 *, 4)     = (u8) (4 | M2C_FIELD(arg0, u8 *, 4));
}

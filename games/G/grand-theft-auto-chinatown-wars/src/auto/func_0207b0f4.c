/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0207b0f4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, u16 *, 0x62) = (u16) ((M2C_FIELD(arg0, u16 *, 0x62) & ~3) | 3);
    M2C_FIELD(arg0, s16 *, 0x60) = 0;
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206f3fc(void *arg0) {
    u16 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, u16 *, 0x18) = 0U;
    temp_r1                      = M2C_FIELD(arg0, u16 *, 0x18);
    M2C_FIELD(arg0, u16 *, 0x16) = temp_r1;
    M2C_FIELD(arg0, u16 *, 0x14) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

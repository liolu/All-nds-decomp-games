/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02021c68(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x182)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x188) = (s32) (M2C_FIELD(arg0, s32 *, 0x188) & 0xFFFF7FFF);
}

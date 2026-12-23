/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02021c84(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x183)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x188) = (s32) (M2C_FIELD(arg0, s32 *, 0x188) & 0xC0FFFFFF);
}

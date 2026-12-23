/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020036c4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

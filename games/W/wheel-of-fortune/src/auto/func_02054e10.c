/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02054e10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
}

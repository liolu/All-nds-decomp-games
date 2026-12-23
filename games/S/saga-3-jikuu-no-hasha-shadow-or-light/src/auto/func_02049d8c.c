/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02049d8c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) (arg1 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x108) = (s32) (arg2 << 0xC);
}

/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02064f8c(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x108) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x10C) = (s32) M2C_FIELD(arg1, s32 *, 8);
}

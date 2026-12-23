/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0207b450(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + M2C_FIELD(arg1, s32 *, 8));
    M2C_FIELD(arg0, s8 *, 4)     = 0;
}

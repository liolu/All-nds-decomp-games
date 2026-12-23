/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0207defc(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + M2C_FIELD(arg1, s32 *, 8));
}

/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02015234(void *arg0, s32 *arg1, s32 *arg2) {
    M2C_FIELD(arg0, s32 *, 0x20C) = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 0x210) = (s32) *arg2;
}

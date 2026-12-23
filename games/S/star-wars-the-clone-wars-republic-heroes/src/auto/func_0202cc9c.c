/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0202cc9c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + arg1);
    M2C_FIELD(arg0, s8 *, 0x2C)  = 0;
}

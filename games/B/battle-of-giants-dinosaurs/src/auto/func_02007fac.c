/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02007fac(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s8 *, 0x2D) = arg2;
}

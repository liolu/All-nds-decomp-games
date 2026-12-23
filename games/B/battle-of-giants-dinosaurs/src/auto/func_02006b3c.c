/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

void func_02006b3c(void *arg0, s8 arg1, s8 arg2, s8 arg3) {
    M2C_FIELD(arg0, s8 *, 0x31) = arg1;
    M2C_FIELD(arg0, s8 *, 0x34) = arg2;
    M2C_FIELD(arg0, s8 *, 0x35) = arg3;
}

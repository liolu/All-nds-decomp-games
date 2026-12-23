/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_0201207c(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0xF0) = arg1;
    M2C_FIELD(arg0, s16 *, 0xF2) = arg2;
    M2C_FIELD(arg0, s16 *, 0xF4) = arg3;
}

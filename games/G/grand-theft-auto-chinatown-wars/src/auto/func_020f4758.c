/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f4758(void *arg0, s16 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0x5D1)  = 1;
    M2C_FIELD(arg0, s8 *, 0x5CE)  = arg2;
    M2C_FIELD(arg0, s16 *, 0x5C8) = arg1;
}

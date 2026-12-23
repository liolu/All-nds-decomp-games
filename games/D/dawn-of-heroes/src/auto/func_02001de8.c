/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_02001de8(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0xA4) = arg1;
    M2C_FIELD(arg0, s16 *, 0xA6) = arg2;
    M2C_FIELD(arg0, s16 *, 0xA8) = arg3;
}

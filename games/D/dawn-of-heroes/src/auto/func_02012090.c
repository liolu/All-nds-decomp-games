/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_02012090(void *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    M2C_FIELD(arg0, s16 *, 0xF6) = arg1;
    M2C_FIELD(arg0, s16 *, 0xF8) = arg2;
    M2C_FIELD(arg0, s16 *, 0xFA) = arg3;
    M2C_FIELD(arg0, s16 *, 0xFC) = (s16) arg4;
}

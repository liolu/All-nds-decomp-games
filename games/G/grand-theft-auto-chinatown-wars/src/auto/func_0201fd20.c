/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201fd20(void *arg0, s16 arg1, s16 arg2, s32 arg3) {
    M2C_FIELD(arg0, s16 *, 0) = arg1;
    M2C_FIELD(arg0, s16 *, 2) = arg2;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0x40000000 | arg3);
}

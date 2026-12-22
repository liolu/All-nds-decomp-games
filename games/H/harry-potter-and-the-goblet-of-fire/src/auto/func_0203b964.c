/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_0203b964(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s32 *, 0)   = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(arg0, s32 *, 0xC);
}

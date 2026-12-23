/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void func_02049910(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x360) = arg1;
    M2C_FIELD(arg0, s32 *, 0x364) = arg2;
    M2C_FIELD(arg0, s32 *, 0x368) = arg3;
}

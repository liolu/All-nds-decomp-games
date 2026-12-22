/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0203fd4c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x24);
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return -1;
}

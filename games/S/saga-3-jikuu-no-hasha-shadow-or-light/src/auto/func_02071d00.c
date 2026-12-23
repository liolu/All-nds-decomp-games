/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02071d00(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_FIELD(arg3, s32 *, 0) = arg0;
    M2C_FIELD(arg3, s32 *, 4) = arg1;
    M2C_FIELD(arg3, s32 *, 8) = arg2;
}

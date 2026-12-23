/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020dc4d0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - arg1);
}

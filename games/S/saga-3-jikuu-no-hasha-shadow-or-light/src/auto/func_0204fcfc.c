/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0204fcfc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (1 | (M2C_FIELD(arg0, s32 *, 8) & ~1));
}

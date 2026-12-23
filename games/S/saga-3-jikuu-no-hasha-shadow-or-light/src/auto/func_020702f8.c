/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020702f8(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + *arg1);
}

/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020702b4(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + *arg1);
}

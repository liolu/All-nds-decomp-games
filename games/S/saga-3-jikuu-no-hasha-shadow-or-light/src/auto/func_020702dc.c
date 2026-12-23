/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020702dc(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + *arg1);
}

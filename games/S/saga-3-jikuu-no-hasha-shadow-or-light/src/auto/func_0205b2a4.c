/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0205b2a4(void *arg0, void **arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0);
    M2C_FIELD(arg0, s8 *, 0x4C)  = 1;
}

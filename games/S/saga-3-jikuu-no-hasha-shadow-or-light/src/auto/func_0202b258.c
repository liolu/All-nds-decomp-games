/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0202b258(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 4)    = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (2 | M2C_FIELD(arg0, s32 *, 0x24));
}

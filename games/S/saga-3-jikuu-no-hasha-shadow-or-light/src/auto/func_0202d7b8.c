/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void func_0202d7b8(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x294) = (u16) (2 | M2C_FIELD(arg0, u16 *, 0x294));
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, u16 *, 0x294) = (u16) (4 | M2C_FIELD(arg0, u16 *, 0x294));
    }
}

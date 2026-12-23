/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02024cb8(void *arg0, s32 *arg1, s32 *arg2) {
    if (arg1 != NULL) {
        M2C_FIELD(arg0, u16 *, 0x10) = (u16) (0xFFFE & M2C_FIELD(arg0, u16 *, 0x10));
        *arg1                        = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 8)    = 0;
    }
    if (arg2 != NULL) {
        M2C_FIELD(arg0, u16 *, 0x20) = (u16) (0xFFFE & M2C_FIELD(arg0, u16 *, 0x20));
        *arg2                        = M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
}

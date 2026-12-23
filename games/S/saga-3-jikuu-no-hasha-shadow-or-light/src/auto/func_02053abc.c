/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02053abc(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) == 1) {
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (arg1 | (M2C_FIELD(arg0, s32 *, 0x2C) & ~7));
        M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (2 | M2C_FIELD(arg0, s32 *, 0xA0));
    }
}

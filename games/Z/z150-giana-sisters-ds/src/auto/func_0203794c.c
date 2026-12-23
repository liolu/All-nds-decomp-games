/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0203794c(void *arg0, s32 arg1, s16 arg2) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x8C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x88) = (s32) (1 | M2C_FIELD(arg0, s32 *, 0x88));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) (M2C_FIELD(arg0, s32 *, 0x88) & ~1);
}

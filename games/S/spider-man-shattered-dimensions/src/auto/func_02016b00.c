/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02016b00(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x188) = (s32) (0xFFE0FFFF & M2C_FIELD(arg0, s32 *, 0x188));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x188) = (s32) (0x1F0000 | M2C_FIELD(arg0, s32 *, 0x188));
}

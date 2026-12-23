/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02057b98(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r3;

    temp_r3 = arg0 + 0x1F0 + (arg1 * 0xC);
    if (arg2 == M2C_FIELD(temp_r3, s32 *, 8)) {
        M2C_FIELD(temp_r3, s32 *, 8) = -2;
    }
}

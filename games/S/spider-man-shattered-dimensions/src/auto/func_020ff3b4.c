/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020ff3b4(s32 *arg0, void *arg1) {
    u8 temp_r3;

    temp_r3 = M2C_FIELD(arg1, u8 *, 0xD4);
    if (0x10 & temp_r3) {
        *arg0 = 4;
        return;
    }
    if (8 & temp_r3) {
        *arg0 = 6;
        return;
    }
    if (4 & temp_r3) {
        *arg0 = 0xD;
        return;
    }
    if (2 & M2C_FIELD(arg1, u8 *, 0xD6)) {
        *arg0 = 0xC;
        return;
    }
    *arg0 = 9;
}

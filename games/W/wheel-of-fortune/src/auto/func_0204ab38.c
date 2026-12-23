/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0204ab38(u32 arg0, s32 *arg1, s32 *arg2) {
    if (arg0 < 0xCU) {
        *arg1 = 0;
        *arg2 = arg0 + 1;
        return;
    }
    if (arg0 < 0x1AU) {
        *arg1 = 1;
        *arg2 = arg0 - 0xC;
        return;
    }
    if (arg0 < 0x28U) {
        *arg1 = 2;
        *arg2 = arg0 - 0x1A;
        return;
    }
    *arg1 = 3;
    *arg2 = arg0 - 0x27;
}

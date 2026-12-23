/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202c2d0(s32 *arg0, u32 arg1) {
    if (arg1 > 0x4BU) {
        *arg0 = 3;
        return;
    }
    if (arg1 > 0x19U) {
        *arg0 = 2;
        return;
    }
    if (arg1 > 0xAU) {
        *arg0 = 1;
        return;
    }
    *arg0 = 0;
}

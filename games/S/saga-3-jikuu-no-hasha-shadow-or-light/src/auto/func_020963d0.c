/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020963d0(u32 arg0) {
    if (arg0 >= 0x1EU) {
        return -1;
    }
    if (arg0 >= 0x18U) {
        return 4;
    }
    if (arg0 >= 0x12U) {
        return 3;
    }
    if (arg0 >= 0xCU) {
        return 2;
    }
    if (arg0 >= 6U) {
        return 1;
    }
    return 0;
}

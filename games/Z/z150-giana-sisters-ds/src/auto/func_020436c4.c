/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020436c4(u32 arg0) {
    if (arg0 <= 1U) {
        return 0;
    }
    if (arg0 <= 2U) {
        return 1;
    }
    if (arg0 <= 4U) {
        return 2;
    }
    if (arg0 <= 8U) {
        return 3;
    }
    if (arg0 <= 0x10U) {
        return 4;
    }
    if (arg0 <= 0x20U) {
        return 5;
    }
    if (arg0 <= 0x40U) {
        return 6;
    }
    return 7;
}

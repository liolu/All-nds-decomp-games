/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02012128(u32 arg0) {
    switch (arg0) {
        case 2:
            return 0x100;
        case 1:
            return 1;
        case 3:
            return 0x10;
        case 0:
            return 0x10;
        default:
            return 1;
    }
}

/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02038ea4(u32 arg0) {
    switch (arg0) {
        case 0:
        case 2:
            return 1;
        case 1:
        case 3:
        case 4:
        case 5:
            return 2;
        default:
            return 0;
    }
}

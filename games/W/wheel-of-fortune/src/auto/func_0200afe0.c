/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200afe0(s32 arg0) {
    if (0x80 & arg0) {
        return 2;
    }
    if (arg0 & 0x10) {
        return 1;
    }
    return 0;
}

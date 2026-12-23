/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200c11c();                             /* extern */
s32 func_0200c190();                                /* extern */

s32 func_0200cfb8(s32 arg0) {
    if (func_0200c190() != 0) {
        return 0x10;
    }
    if (func_0200c11c(arg0) != 0) {
        return 8;
    }
    return 4;
}

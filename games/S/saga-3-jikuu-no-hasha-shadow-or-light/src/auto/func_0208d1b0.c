/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d5ac();                        /* extern */

s32 func_0208d1b0(s32 arg0) {
    if ((func_0204d5ac(arg0 + 0x30, 0x3C) != 0) || (func_0204d5ac(arg0 + 0x30, 0x3D) != 0) ||
        (func_0204d5ac(arg0 + 0x30, 0x3E) != 0) || (func_0204d5ac(arg0 + 0x30, 0x3F) != 0) ||
        (func_0204d5ac(arg0 + 0x30, 0x40) != 0) || (func_0204d5ac(arg0 + 0x30, 0x42) != 0) ||
        (func_0204d5ac(arg0 + 0x30, 0x41) != 0) || (func_0204d5ac(arg0 + 0x30, 0x132) != 0) ||
        (func_0204d5ac(arg0 + 0x30, 0x43) != 0) || (func_0204d5ac(arg0 + 0x30, 0x10) != 0)) {
        return 1;
    }
    return 0;
}

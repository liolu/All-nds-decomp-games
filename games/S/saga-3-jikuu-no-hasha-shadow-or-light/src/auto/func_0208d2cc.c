/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d5ac();                        /* extern */

s32 func_0208d2cc(s32 arg0) {
    if ((func_0204d5ac(arg0 + 0x30, 0x2A) != 0) || (func_0204d5ac(arg0 + 0x30, 0x2C) != 0) ||
        (func_0204d5ac(arg0 + 0x30, 0x2B) != 0) || (func_0204d5ac(arg0 + 0x30, 0x2D) != 0)) {
        return 1;
    }
    return 0;
}

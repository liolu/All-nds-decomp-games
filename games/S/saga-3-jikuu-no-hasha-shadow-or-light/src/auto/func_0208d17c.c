/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d5ac();                        /* extern */

s32 func_0208d17c(s32 arg0) {
    if ((func_0204d5ac(arg0 + 0x30, 0xD) != 0) || (func_0204d5ac(arg0 + 0x30, 0xE) != 0) ||
        (func_0204d5ac(arg0 + 0x30, 0xF) != 0)) {
        return 1;
    }
    return 0;
}

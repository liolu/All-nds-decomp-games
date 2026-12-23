/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210e7e0();                                /* extern */

s32 func_0210e81c(void) {
    if (func_0210e7e0() & 0x10000000) {
        return 1;
    }
    return 0;
}

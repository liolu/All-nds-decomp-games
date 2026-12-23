/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020ad920();                                /* extern */

s32 func_020ad95c(void) {
    if (func_020ad920() & 0x10000000) {
        return 1;
    }
    return 0;
}

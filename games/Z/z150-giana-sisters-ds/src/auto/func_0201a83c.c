/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201a800();                                /* extern */

s32 func_0201a83c(void) {
    if (func_0201a800() & 0x10000000) {
        return 1;
    }
    return 0;
}

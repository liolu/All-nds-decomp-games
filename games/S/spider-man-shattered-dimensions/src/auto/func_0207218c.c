/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02072bc4();                                /* extern */

s32 func_0207218c(void) {
    if (func_02072bc4() != 0x12) {
        return 1;
    }
    return 0;
}

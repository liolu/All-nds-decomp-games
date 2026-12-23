/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020547d0();                                /* extern */

s32 func_0205459c(void *arg0) {
    if (func_020547d0() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    return 1;
}

/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0205791c();                                /* extern */

s32 func_020573d0(void *arg0) {
    if (func_0205791c() != 2) {
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
        return 0;
    }
    return 1;
}

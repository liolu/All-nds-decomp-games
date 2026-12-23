/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0204ddf0(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x4C) != 0) || (M2C_FIELD(arg0, s32 *, 0x2C) != 0)) {
        return 1;
    }
    return 0;
}

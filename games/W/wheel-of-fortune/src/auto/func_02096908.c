/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02096908(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x2C) != 0) {
        return 1;
    }
    return 0;
}

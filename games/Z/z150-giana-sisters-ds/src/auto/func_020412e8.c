/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020412e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        return 1;
    }
    return 0;
}

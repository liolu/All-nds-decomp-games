/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020a8624(void *arg0) {
    if (4 & M2C_FIELD(arg0, s32 *, 0x14)) {
        return 1;
    }
    return 0;
}

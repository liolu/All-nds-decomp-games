/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02005b0c(void *arg0) {
    if (0x10 & M2C_FIELD(arg0, s32 *, 0x18)) {
        return 1;
    }
    return 0;
}

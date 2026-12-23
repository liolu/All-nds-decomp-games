/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02005afc(void *arg0) {
    if (8 & M2C_FIELD(arg0, s32 *, 0x18)) {
        return 1;
    }
    return 0;
}

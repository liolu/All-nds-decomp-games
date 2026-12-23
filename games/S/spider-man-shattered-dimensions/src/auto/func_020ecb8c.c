/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020ecb8c(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0) >= (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x20)) {
        return 1;
    }
    return 0;
}

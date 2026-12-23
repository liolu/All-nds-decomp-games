/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02008b24(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xC) == M2C_FIELD(arg0, s32 *, 4)) {
        return 1;
    }
    return 0;
}

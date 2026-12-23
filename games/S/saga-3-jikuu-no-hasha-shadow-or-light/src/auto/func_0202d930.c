/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202d930(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x58) == 4) {
        return M2C_FIELD(arg0, s32 *, 0x130) - M2C_FIELD(arg0, s32 *, 0x290);
    }
    return M2C_FIELD(arg0, s32 *, 0x130);
}

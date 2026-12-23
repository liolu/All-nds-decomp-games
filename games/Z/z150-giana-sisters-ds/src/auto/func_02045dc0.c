/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02045dc0(void *arg0) {
    return M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x45) * 4)), s32 *, 4);
}

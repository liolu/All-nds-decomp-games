/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02009f9c(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0) + (0x1C * M2C_FIELD(arg0, u16 *, 8));
}

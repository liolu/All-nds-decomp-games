/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202afe0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 8) * 0x10);
}

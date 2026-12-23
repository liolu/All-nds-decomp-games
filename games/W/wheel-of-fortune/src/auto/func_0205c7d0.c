/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0205c7d0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        return -1;
    }
    return M2C_FIELD(arg0, s32 *, 0xC);
}

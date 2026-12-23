/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204c3d4(void *arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC) + 8 + (arg1 * 3);
}

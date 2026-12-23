/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aa404(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 4) + 0xC;
}

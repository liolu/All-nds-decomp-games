/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0203af68(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x28);
}

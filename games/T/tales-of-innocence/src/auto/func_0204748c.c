/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204748c(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) + (0x3C * (M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0) * 0x3C)));
}

/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_020432c8(void *arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x10) + (arg1 * 0x1C);
}

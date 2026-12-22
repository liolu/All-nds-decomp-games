/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_020432bc(void *arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x28) + (arg1 * 8);
}

/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02060a6c(void *arg0, void **arg1) {
    M2C_FIELD(arg0, s16 *, 0x80) = (s16) *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0);
    return 1;
}

/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202b084(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0x20000000 | M2C_FIELD(arg0, s32 *, 0x38));
    return 1;
}

/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0205657c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        M2C_FIELD(arg0, u8 *, 0x10) = 1U;
        return 1;
    }
    return 0;
}

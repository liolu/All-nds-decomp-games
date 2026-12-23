/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02024c0c(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, u16 *, 0xC) * 8;
    }
    return 0;
}

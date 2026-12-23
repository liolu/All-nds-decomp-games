/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0201e02c(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, u16 *, 0xC) * 8;
    }
    return 0;
}

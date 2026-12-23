/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0208a4b8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x18);
    }
    return 0x7FFFFFFF;
}

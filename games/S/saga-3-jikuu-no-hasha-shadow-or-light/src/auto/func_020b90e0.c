/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020b90e0(void *arg0, u32 arg1) {
    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x745C)) {
        return M2C_FIELD(arg0, s32 *, 0x7458) + (0x60 * arg1);
    }
    return 0;
}

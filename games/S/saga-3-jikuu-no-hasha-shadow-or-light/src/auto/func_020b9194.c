/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020b9194(void *arg0, u32 arg1) {
    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x7464)) {
        return M2C_FIELD(arg0, s32 *, 0x7460) + (0x3C * arg1);
    }
    return 0;
}

/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202d968(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x284) != -1) {
        return M2C_FIELD(arg0, s32 *, 0x88);
    }
    return M2C_FIELD(arg0, s32 *, 0x70);
}

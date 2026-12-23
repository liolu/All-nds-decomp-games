/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02033434(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x2C) + (0x34 * arg1);
}

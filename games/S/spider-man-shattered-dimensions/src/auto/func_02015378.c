/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02015378(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x1C) + (0x14 * arg1);
}

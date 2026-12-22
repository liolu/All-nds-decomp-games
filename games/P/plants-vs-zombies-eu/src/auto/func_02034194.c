/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_02034194(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14) + ((M2C_FIELD(arg0, s32 *, 0x1C) + 3) & ~3);
}

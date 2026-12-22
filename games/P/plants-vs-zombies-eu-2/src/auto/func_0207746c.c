/* compiler: dsi/1.1 */
#include "m2c.h"

u8 func_0207746c(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x24) == 0x11) && ((u32) (M2C_FIELD(arg0, s32 *, 0x3C) - 5) <= 2U)) {
        return 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x132) != 0) {
        return 1U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x124) == 2) {
        return 1U;
    }
    return M2C_FIELD(arg0, u8 *, 0x131);
}

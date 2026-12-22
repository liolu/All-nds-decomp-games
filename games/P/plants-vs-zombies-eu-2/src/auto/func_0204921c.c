/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_0204921c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x88) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x200);
    }
    return ~M2C_FIELD(arg0, s32 *, 0xA4) & (M2C_FIELD(arg0, s32 *, 0x200) | M2C_FIELD(arg0, s32 *, 0xA0));
}

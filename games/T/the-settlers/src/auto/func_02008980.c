/* compiler: 1.2/b56 */
#include "m2c.h"

u32 func_02008980(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1F) & 1) {
        return (u32) (M2C_FIELD(arg0, s32 *, 0x1C) << 8) >> 8;
    }
    return M2C_FIELD(arg0, u32 *, 8);
}

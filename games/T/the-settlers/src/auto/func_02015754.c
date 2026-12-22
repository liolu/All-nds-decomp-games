/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02015754(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xA4) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x88) - M2C_FIELD(arg0, s32 *, 0x80);
    }
    return 0;
}

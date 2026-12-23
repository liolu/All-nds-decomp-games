/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0208648c(s32 arg0, s32 arg1) {
    if (arg1 < 0x3C) {
        return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xE8);
    }
    return -1;
}

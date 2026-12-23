/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u8 func_020998a8(s32 arg0, s32 arg1) {
    if (arg1 > 5) {
        return 0U;
    }
    return M2C_FIELD((arg0 + arg1), u8 *, 0xB6);
}

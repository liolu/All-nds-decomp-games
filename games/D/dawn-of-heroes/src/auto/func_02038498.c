/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_02038498(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (0x3C * arg1)), u16 *, 0x1A4);
}

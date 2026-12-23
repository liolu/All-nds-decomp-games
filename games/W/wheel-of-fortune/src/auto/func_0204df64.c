/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02029b84();                          /* extern */

s32 func_0204df64(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x4C) == 3) && (M2C_FIELD(arg0, s32 *, 0x58) == (func_02029b84(arg0 + 0x10) - 1))) {
        return 1;
    }
    return 0;
}

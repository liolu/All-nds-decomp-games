/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0209bbf0();                             /* extern */

s32 func_020623a4(void *arg0, s32 *arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x29) != 0) || (M2C_FIELD(arg0, s32 *, 0x2C) != 0) || (M2C_FIELD(arg0, s32 *, 0x20) == 2)) {
        return 0;
    }
    if ((func_0209bbf0(*arg1) != 0) || (*arg1 == 0x4D41494E)) {
        M2C_FIELD(arg0, u8 *, 0x29) = 1U;
    }
    return 0;
}

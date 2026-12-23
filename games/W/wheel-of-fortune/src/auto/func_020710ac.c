/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0209bbf0();                             /* extern */

s32 func_020710ac(void *arg0, s32 *arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x10) != 0) || (M2C_FIELD(arg0, u8 *, 0x20) != 0)) {
        return 0;
    }
    if (func_0209bbf0(*arg1) != 0) {
        M2C_FIELD(arg0, u8 *, 0x20) = 1U;
    }
    return 0;
}

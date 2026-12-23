/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204e0b4();                                /* extern */

s32 func_020653ac(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x40) = func_0204e0b4();
    return 1;
}

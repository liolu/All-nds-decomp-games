/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203bf14(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x11) != 0) || (M2C_FIELD(arg0, u8 *, 0x12) != 0)) {
        return 1;
    }
    return 0;
}

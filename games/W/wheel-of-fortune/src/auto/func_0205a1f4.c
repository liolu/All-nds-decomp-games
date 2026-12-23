/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0205a1f4(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x28E) == 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x268), u8 *, 0x3C) == 1)) {
        return 1;
    }
    return 0;
}

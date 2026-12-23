/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020cbab4(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) == M2C_FIELD(arg0, s32 *, 8)) {
        M2C_FIELD(arg0, void **, 4) = arg1;
    }
    return 1;
}

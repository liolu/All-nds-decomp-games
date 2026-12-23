/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020434a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 8) {
        return 1;
    }
    return 0;
}

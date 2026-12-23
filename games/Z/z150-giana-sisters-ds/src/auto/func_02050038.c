/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02050038(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0x1BC) = 1;
    }
    return 1;
}

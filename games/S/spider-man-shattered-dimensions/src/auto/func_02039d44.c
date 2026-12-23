/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02039d44(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) >= (s32) M2C_FIELD(arg0, s32 *, 8)) {
        return 1;
    }
    return 0;
}

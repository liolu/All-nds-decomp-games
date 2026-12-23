/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202e884(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) >= (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return 1;
    }
    return 0;
}

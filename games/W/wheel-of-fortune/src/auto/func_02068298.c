/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02068298(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 3) {
        return 1;
    }
    return 0;
}

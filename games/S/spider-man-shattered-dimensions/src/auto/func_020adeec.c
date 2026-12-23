/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020adeec(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x22) != -1) {
        return 1;
    }
    return 0;
}

/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0203482c(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, u16 *, 6))) {
        return NULL;
    }
    return arg0 + M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 8);
}

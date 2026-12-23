/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0209c864(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u16 *, 0) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg1, u16 *, 0) == 0) {
        return 1;
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 2) > (u32) M2C_FIELD(arg1, u16 *, 2)) {
        return 1;
    }
    return 0;
}

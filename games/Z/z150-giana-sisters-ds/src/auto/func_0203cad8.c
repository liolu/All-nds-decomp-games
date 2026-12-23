/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203cad8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 8) != 0xFFFF) {
        return 1;
    }
    return 0;
}

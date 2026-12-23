/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202778c(void *arg0) {
    s32 var_r0;

    if (0x10 & M2C_FIELD(arg0, s32 *, 0x1C)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}

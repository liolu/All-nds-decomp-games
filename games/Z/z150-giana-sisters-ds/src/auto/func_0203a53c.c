/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203a53c(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if ((var_r1 != 0) && (M2C_FIELD(arg0, u8 *, 0xC) == 0)) {
        return 1;
    }
    return 0;
}

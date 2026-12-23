/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0205ed8c(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x3C) == 3) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x38) + 1;
        if (var_r1 >= 3) {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = var_r1;
    }
}

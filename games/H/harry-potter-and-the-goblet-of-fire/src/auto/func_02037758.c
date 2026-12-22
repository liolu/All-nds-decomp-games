/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02037758(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (var_r0 == 0) {
        var_r0 = -1;
    }
    return var_r0;
}

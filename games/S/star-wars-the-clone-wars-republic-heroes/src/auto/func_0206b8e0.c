/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206b8e0(void *arg0) {
    s32 var_r0;

    if (0x10 & M2C_FIELD(arg0, s32 *, 0x10)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}

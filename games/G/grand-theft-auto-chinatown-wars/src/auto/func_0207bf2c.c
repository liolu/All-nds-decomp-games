/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207bf2c(void *arg0) {
    s32 var_r1;

    var_r1 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0x24) != 0) && (M2C_FIELD(arg0, u8 *, 0x24) != 3)) {
        var_r1 = 1;
    }
    return var_r1;
}

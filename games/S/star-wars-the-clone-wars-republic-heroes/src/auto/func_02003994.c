/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02003994(void *arg0) {
    s32 var_r2;

    var_r2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r2 == 0x58829DF0) {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x28);
    }
    return var_r2;
}

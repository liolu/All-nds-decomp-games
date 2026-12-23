/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b55fc(void *arg0) {
    s32 temp_r0;
    s32 var_r2;

    var_r2  = 1;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2F08);
    if ((temp_r0 != 4) && (temp_r0 != 5)) {
        var_r2 = 0;
    }
    return var_r2;
}

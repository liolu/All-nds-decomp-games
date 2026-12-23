/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ac70(void *arg0) {
    s32 temp_r1;
    s32 var_r2;

    var_r2  = 0;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28);
    if ((temp_r1 > -1) && (temp_r1 < 0x10)) {
        var_r2 = 1;
    }
    return var_r2;
}

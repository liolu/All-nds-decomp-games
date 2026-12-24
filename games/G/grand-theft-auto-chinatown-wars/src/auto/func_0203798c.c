/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020379b4();
s32 func_0203798c(void **arg0) {
    s32 var_r1;
    void *temp_r0;

    temp_r0 = M2C_FIELD(*arg0, void *(**) (), 0xA0)(arg0);
    var_r1  = M2C_FIELD(temp_r0, s32 *, 4);
    if (var_r1 == 0) {
        var_r1 = M2C_FIELD(temp_r0, s32 *, 0);
    }
    if ((var_r1 == 0) || (func_020379b4(var_r1) == 0)) {
        return 0;
    }
    return 1;
}

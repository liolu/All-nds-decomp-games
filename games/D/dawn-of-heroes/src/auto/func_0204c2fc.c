/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_0204c2fc(void *arg0, u32 arg1) {
    u16 temp_r2;
    u32 var_r1;

    var_r1  = arg1;
    temp_r2 = M2C_FIELD(arg0, u16 *, 0x96);
    if (var_r1 >= (u32) temp_r2) {
        return 0;
    }
    if (temp_r2 == 0) {
        return 0;
    }
    if (var_r1 >= (u32) temp_r2) {
        var_r1 = temp_r2 - 1;
    }
    return M2C_FIELD((arg0 + (var_r1 * 2)), s16 *, 0x64);
}

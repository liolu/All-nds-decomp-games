/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020469c8(void *arg0) {
    s32 var_r2;

    var_r2 = 1;
    if (!(M2C_FIELD(arg0, s32 *, 0x54) & 1)) {
        var_r2 = 0;
    }
    if (var_r2 != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC) == 0) {
        return 1;
    }
    return 0;
}

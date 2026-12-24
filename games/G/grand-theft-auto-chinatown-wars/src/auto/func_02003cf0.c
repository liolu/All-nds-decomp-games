/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02003d78();
s32 func_02003cf0(void *arg0) {
    s32 var_r1;

    if ((M2C_FIELD(arg0, s32 *, 0x54) == 0) && (M2C_FIELD(arg0, s32 *, 0x58) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if ((var_r1 != 0) && ((M2C_FIELD(arg0, u8 *, 0x87) == 0) || (func_02003d78((s32) arg0) > 1))) {
        return 1;
    }
    return 0;
}

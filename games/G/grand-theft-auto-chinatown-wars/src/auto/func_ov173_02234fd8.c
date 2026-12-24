/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov173_02234fd8(void *arg0) {
    s32 var_r1;

    var_r1 = 1;
    if ((M2C_FIELD(arg0, s32 *, 0xBC) != 0) && (M2C_FIELD(arg0, s32 *, 0xBC) != 6)) {
        var_r1 = 0;
    }
    return var_r1;
}

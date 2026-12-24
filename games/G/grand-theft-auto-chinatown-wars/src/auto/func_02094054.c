/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02094054(void *arg0) {
    s32 var_r1;

    var_r1 = 1;
    if ((M2C_FIELD(arg0, s32 *, 0x84) != 2) && (M2C_FIELD(arg0, s32 *, 0x84) != 5)) {
        var_r1 = 0;
    }
    return var_r1;
}

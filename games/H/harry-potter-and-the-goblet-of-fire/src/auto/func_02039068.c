/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02039068(void *arg0) {
    s32 var_r1;

    var_r1 = -1;
    if (arg0 != (void *) -1) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0x20);
    }
    return var_r1;
}

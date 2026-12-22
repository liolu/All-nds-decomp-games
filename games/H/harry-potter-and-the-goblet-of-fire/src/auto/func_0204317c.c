/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0204317c(void *arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = -1;
    if (arg1 != -1) {
        var_r2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (arg1 * 0x1C)), s32 *, 4);
    }
    return var_r2;
}

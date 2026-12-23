/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02058580(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 4) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x1FC);
    }
    return M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 0x1EC);
}

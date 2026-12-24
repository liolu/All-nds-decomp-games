/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02092d98(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = *M2C_FIELD((arg0 + (arg1 * 4)), s32 **, 0xC);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}

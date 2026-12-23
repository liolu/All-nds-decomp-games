/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f61dc(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0 * 0x10;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    if (var_r0 > 0x7F) {
        var_r0 = 0x7F;
    }
    return var_r0;
}

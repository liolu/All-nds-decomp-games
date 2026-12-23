/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044c7c(s32 *arg0) {
    s32 var_r0;

    var_r0 = *arg0;
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    if (var_r0 == 0) {
        return 1;
    }
    return 0;
}

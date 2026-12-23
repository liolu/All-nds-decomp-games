/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02060d5c(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 1) {
        return 2;
    }
    if (var_r0 <= -1) {
        var_r0 = -1;
    }
    return var_r0;
}

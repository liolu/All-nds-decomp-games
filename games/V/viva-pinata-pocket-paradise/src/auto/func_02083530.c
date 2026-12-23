/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020cece0;

s32 func_02083530(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 0) {
        var_r0 = data_020cece0;
    }
    return var_r0;
}

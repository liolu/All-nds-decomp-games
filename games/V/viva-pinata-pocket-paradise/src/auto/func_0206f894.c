/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020b78d4;

s32 func_0206f894(s32 arg0) {
    s32 var_r3;

    var_r3 = 1;
    if (!(data_020b78d4 & (1 << arg0))) {
        var_r3 = 0;
    }
    return var_r3;
}

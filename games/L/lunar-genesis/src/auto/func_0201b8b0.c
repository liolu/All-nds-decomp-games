/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020ac730;

s32 func_0201b8b0(void) {
    s32 var_r0;

    var_r0 = 0;
    if (data_020ac730 & 1) {
        var_r0 = 1;
    }
    return var_r0;
}

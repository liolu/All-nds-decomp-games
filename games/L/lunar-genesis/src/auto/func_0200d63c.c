/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern s32 *data_020ac470;

s32 func_0200d63c(void) {
    s32 *var_r2;
    s32 var_r0;

    var_r0 = 0;
    var_r2 = data_020ac470;
loop_1:
    if (!(*var_r2 & 1)) {
        return var_r0;
    }
    var_r0 += 1;
    var_r2 = (s32 *) ((s8 *) var_r2 + 0x78);
    if (var_r0 >= 0x1D) {
        return -1;
    }
    goto loop_1;
}

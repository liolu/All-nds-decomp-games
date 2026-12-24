/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern s32 *data_020ac464;

s16 func_02014b84(void) {
    s16 var_r0;
    s32 *var_r2;

    var_r0 = 0;
    var_r2 = data_020ac464;
loop_1:
    if (!(*var_r2 & 1)) {
        return var_r0;
    }
    var_r0 += 1;
    var_r2 = (s32 *) ((s8 *) var_r2 + 0x30);
    if ((s32) var_r0 >= 0x100) {
        return -1;
    }
    goto loop_1;
}

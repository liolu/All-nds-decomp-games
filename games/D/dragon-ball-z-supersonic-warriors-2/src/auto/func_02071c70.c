/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 func_020717a8();                                /* extern */
s32 func_02071a50();                                /* extern */

s32 func_02071c70(void) {
    M2C_UNK saved_reg_r4;
    s32 var_r4;

    var_r4 = saved_reg_r4;
    if (func_020717a8() == 0) {
        var_r4 = func_02071a50();
    }
    return var_r4;
}

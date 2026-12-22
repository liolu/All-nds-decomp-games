/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 func_02019234();                                /* extern */

s32 func_0201d344(u16 *arg0, s32 arg1) {
    u16 var_r0;

    var_r0 = *arg0;
    if (arg1 != 0) {
        var_r0 = func_02019234();
    }
    return var_r0 & 0xF;
}

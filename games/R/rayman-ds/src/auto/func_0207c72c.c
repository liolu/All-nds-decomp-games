/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0205b1c0();                                /* extern */

u8 func_0207c72c(void) {
    u8 var_r0;

    if ((func_0205b1c0() & 0x80000000) == 0x80000000) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}

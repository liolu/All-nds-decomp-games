/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02026fec();                                /* extern */

u8 func_0202fc50(void) {
    u8 var_r0;

    if (func_02026fec() >= 0x96) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}

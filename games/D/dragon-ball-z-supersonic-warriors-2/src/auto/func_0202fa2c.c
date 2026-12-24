/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02026fec();                                /* extern */

u8 func_0202fa2c(void *arg0) {
    u8 var_r0;

    if (func_02026fec() < 0x64) {
        return 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x261) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}

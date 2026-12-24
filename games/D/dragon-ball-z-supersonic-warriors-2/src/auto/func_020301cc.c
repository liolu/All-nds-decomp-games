/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02026fec();                          /* extern */

u8 func_020301cc(void *arg0) {
    u8 var_r0;
    u8 var_r0_2;

    if (func_02026fec() == 0xC8) {
        if (M2C_FIELD(arg0, u8 *, 0x261) != 2) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        return var_r0_2;
    }
    if (func_02026fec(arg0) < 0x64) {
        return 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x261) != 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}

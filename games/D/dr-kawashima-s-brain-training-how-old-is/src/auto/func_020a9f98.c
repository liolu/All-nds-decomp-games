/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020b5944(s32, s32);                        /* extern */

s32 func_020a9f98(void *arg0, void *arg1) {
    s32 var_r0;

    var_r0 = func_020b5944(M2C_FIELD(arg0, s32 *, 0x80) - M2C_FIELD(arg1, s32 *, 0x80),
                           M2C_FIELD(arg0, s32 *, 0x84) - M2C_FIELD(arg1, s32 *, 0x84));
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if ((var_r0 > 0x75) && (var_r0 < 0xC4)) {
        return 2;
    }
    return 0;
}

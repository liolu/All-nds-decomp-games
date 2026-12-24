/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 func_02070438();                                /* extern */

s32 func_02086f8c(s32 arg0, void *arg1, s16 *arg2) {
    s32 var_r3;
    u8 var_r0;

    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, u8 *, 0) == 0x1A) {
            var_r3 = 1;
        } else {
            var_r3 = 0;
        }
    } else {
        var_r3 = 0;
    }
    if (var_r3 != 0) {
        if (arg1 != NULL) {
            var_r0 = M2C_FIELD(arg1, u8 *, 1);
        } else {
            var_r0 = 0;
        }
        *arg2 = (s16) var_r0;
        return 0x100;
    }
    return func_02070438(arg0);
}

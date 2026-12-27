#include "m2c.h"

s32 func_020a4324();                 /* extern */
s32 func_020a474c();                                /* extern */

s32 func_020a4834(void *arg0) {
    u8 var_r0;

    if ((func_020a474c() == 0) && (func_020a4324(arg0, 0) == 0)) {
        var_r0 = M2C_FIELD(arg0, u8 *, 0x28);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}

#include "m2c.h"

s32 func_0203a1c0();                                /* extern */

s32 func_02057960(void) {
    s32 var_r0;

    var_r0 = func_0203a1c0();
    if (var_r0 == -2) {
        return 0x1D;
    }
    if (var_r0 == -1) {
        var_r0 = 0;
    }
    return var_r0;
}

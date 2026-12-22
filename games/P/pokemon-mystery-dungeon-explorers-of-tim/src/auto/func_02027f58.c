#include "m2c.h"

s16 func_02027f58(void *arg0) {
    s16 var_r0;

    var_r0 = M2C_FIELD(arg0, s16 *, 0x644) + 1;
    if ((s32) var_r0 >= 4) {
        var_r0 = 0;
    }
    return var_r0;
}

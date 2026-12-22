#include "m2c.h"

s32 func_020272b4();                         /* extern */

s32 func_02087b6c(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_020272b4(0) != 0) || (M2C_FIELD(arg0, s32 *, 0x370) & 0x20)) {
        var_r4 = 1;
    }
    return var_r4;
}

/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020195fc(void *arg0) {
    s32 var_r3;

    var_r3 = 0;
    if ((M2C_FIELD(arg0, s16 *, 0x1E) != -1) && (M2C_FIELD(arg0, s16 *, 0x20) != -1)) {
        var_r3 = 1;
    } else if ((M2C_FIELD(arg0, s16 *, 0x22) != -1) && (M2C_FIELD(arg0, s16 *, 0x24) != -1)) {
        var_r3 = 2;
    }
    return var_r3;
}

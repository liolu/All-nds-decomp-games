/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s64 func_02030440(void *arg0) {
    s64 var_r2;

    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        var_r2 = 0;
    } else {
        var_r2 = M2C_FIELD(arg0, s64 *, 0x24);
    }
    return var_r2;
}

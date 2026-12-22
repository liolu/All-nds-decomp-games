/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206f43c();                          /* extern */

s32 func_020ab478(void *arg0, s32 arg1) {
    s32 var_r0;

    if (func_0206f43c(M2C_FIELD(arg0, void **, 0x14C)) != 0) {
        return 1;
    }
    if ((arg1 == 1) && ((s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14C), void **, 0x688), s32 *, 4) < 0x2A)) {
        return 0;
    }
    if ((arg1 == 2) && ((s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14C), void **, 0x688), s32 *, 4) < 0x2D)) {
        return 0;
    }
    var_r0 = 0;
    if (arg1 != 3) {
        var_r0 = 1;
    }
    return var_r0;
}

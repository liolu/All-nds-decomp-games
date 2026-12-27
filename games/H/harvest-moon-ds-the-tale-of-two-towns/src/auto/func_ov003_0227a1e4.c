/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0227a1e4(void *arg0) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (var_r1 == 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0xA4);
    }
    return var_r1;
}

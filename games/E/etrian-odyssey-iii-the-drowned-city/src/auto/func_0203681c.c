/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203681c(void *arg0) {
    s32 var_r1;

    if (arg0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0x4E494246) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 4);
}

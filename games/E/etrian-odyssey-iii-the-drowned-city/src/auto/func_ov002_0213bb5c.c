/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov002_0213bb5c(void *arg0) {
    s32 var_r1;

    var_r1 = 1;
    if (arg0 == NULL) {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return -1;
    }
    return M2C_FIELD(arg0, u8 *, 3) + 7;
}

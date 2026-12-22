/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_021194f0;

s32 func_0207ec68(void) {
    s32 var_r1;

    var_r1 = 1;
    if (data_021194f0 == NULL) {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return -1;
    }
    return M2C_FIELD(data_021194f0, s32 *, 0x38);
}

/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_020f1488;

s32 func_0201c070(u32 arg0) {
    s32 var_r2;

    if (arg0 < 0x1BU) {
        var_r2 = 1;
        if (!(M2C_FIELD(data_020f1488, s32 *, 0x18434) & (1 << arg0))) {
            var_r2 = 0;
        }
        return var_r2;
    }
    return 0;
}

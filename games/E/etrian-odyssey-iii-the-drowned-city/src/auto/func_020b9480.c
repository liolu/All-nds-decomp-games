/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_020b9480(s32 arg0, u32 arg1) {
    s32 *var_r0;

    if (arg1 >= 5U) {
        return NULL;
    }
    var_r0 = M2C_FIELD((arg0 + (arg1 * 4)), s32 **, 0x10);
    if (!(*var_r0 & 1)) {
        var_r0 = NULL;
    }
    return var_r0;
}

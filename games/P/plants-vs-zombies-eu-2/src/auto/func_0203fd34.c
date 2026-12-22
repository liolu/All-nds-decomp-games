/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_0203fd34(void *arg0, s32 arg1) {
    void *var_r0;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0) << 0x1F) >> 0x1F) == 0) {
        var_r0 = arg0 + 2;
    } else {
        var_r0 = M2C_FIELD(arg0, void **, 8);
    }
    return var_r0 + (arg1 * 2);
}

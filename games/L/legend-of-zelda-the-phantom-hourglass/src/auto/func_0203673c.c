#include "m2c.h"

s32 func_02036824();                                /* extern */
s32 func_02036850();                          /* extern */

s32 func_0203673c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02036824();
    temp_r0 = func_02036850(arg0);
    if (temp_r4 != 0) {
        return M2C_FIELD(arg0, s32 *, 0x18);
    }
    if (temp_r0 != 0) {
        return M2C_FIELD(arg0, s32 *, 0x1C);
    }
    return 0;
}

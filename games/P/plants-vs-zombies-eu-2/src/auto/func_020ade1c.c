/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020ae50c();                        /* extern */

s32 func_020ade1c(void **arg0, void *arg1) {
    s32 temp_r3;
    void *temp_r0;

    temp_r3 = M2C_FIELD(arg1, s32 *, 0x12C);
    if (temp_r3 == -1) {
        return 0;
    }
    temp_r0 = *arg0;
    if (func_020ae50c(M2C_FIELD(temp_r0, s32 *, 0x678), (temp_r3 * 0x14) + (M2C_FIELD(temp_r0, s32 *, 0x688) + 0x1DC)) == 1) {
        return 1;
    }
    return 0;
}

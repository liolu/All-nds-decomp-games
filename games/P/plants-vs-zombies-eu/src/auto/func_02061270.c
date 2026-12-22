/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02061270(void *arg0, void *arg1) {
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = M2C_FIELD(arg1, s32 *, 4);
    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 == temp_r3) {
        if ((u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(arg1, u32 *, 8)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (temp_r2 < temp_r3) {
        return 1;
    }
    return 0;
}

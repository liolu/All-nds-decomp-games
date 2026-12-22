/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02022f38(void *arg0, void *arg1) {
    s32 var_r0;
    u16 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u16 *, 4);
    if (temp_r3 == M2C_FIELD(arg1, u16 *, 4)) {
        if (temp_r3 == 0) {
            return 1;
        }
        if ((M2C_FIELD(arg0, u16 *, 0) == M2C_FIELD(arg1, u16 *, 0)) &&
            (M2C_FIELD(arg0, u16 *, 2) == M2C_FIELD(arg1, u16 *, 2)) &&
            (M2C_FIELD(arg0, u16 *, 6) == M2C_FIELD(arg1, u16 *, 6))) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}

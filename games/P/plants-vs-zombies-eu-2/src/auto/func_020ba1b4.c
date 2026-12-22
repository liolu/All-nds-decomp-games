/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020ba1b4(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0xE4) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xF4) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) == 1) {
        return 1;
    }
    return 0;
}

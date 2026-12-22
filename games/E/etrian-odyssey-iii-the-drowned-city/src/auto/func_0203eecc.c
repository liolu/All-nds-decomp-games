/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203eecc(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x80);
    var_r2  = 1;
    if (temp_r0 == 0) {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        return 0;
    }
    return temp_r0 + (arg1 * 0x10);
}

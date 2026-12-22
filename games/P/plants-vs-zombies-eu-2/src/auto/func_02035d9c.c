/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02035d9c(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 2) {
        var_r1 = 2;
    }
    M2C_FIELD(arg0, s32 *, 0x10C) = var_r1;
}

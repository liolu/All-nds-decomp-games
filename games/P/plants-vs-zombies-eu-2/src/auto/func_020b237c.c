/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020b237c(void *arg0, s32 arg1) {
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    if (arg1 != 0) {
        var_r1 = arg1 + 0xC;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r1;
}

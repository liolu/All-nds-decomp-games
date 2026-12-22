/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020dfc6c(void *arg0, s32 arg1) {
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    if (arg1 == 0) {
        var_r1 = 0x20;
    } else {
        var_r1 = (arg1 + 0x1F) & ~0x1F;
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r1;
}

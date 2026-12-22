/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020939e8(void *arg0, s32 arg1) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x20) != 1) {
        return;
    }
    if (arg1 != 0) {
        var_r1 = 2;
    } else {
        var_r1 = 3;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r1;
}

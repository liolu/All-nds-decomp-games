/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov002_02104440(void *arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != 0) {
        var_r1 = 14;
    } else {
        var_r1 = 0x0;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r1;
}

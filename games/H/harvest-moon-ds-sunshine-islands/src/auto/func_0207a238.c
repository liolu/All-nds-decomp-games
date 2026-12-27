#include "m2c.h"

s32 func_0207a7a8();                             /* extern */

s32 func_0207a238(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 5;
    var_r5 = 0xB4;
loop_1:
    if (func_0207a7a8(M2C_FIELD(arg0, s32 *, 4) + var_r5) == 0) {
        return var_r4 + 1;
    }
    var_r5 -= 0x24;
    var_r4 -= 1;
    if (var_r4 == 0) {
        return 1;
    }
    goto loop_1;
}

/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020149e0(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 >= 0) {
        var_r1 += M2C_FIELD(arg0, s32 *, 0x23C0) * 0x12;
    }
    return var_r1;
}

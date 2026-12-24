/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02071064(void *arg0, s32 arg1, s32 arg2) {
    s8 var_r2;

    var_r2 = 1 << arg2;
    if (arg1 != 0) {
        var_r2 *= 0x10;
    }
    M2C_FIELD(arg0, s8 *, 9) = (s8) (M2C_FIELD(arg0, s8 *, 9) | var_r2);
}

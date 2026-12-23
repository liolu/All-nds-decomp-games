/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209ef88(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1 + 1;
    if (var_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0xAC)) {
        var_r1 = 0;
    }
    return var_r1;
}

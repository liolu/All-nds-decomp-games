/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020c3850;

s32 func_02078d14(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r0 == 0) {
        var_r0 = data_020c3850;
    }
    return var_r0;
}

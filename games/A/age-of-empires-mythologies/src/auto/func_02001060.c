/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001060(void *arg0) {
    s32 *var_r0;
    s32 var_r0_2;
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        var_r0 = arg0 + 8;
    } else {
        var_r0 = NULL;
    }
    var_r1 = 0;
    if (var_r0 != NULL) {
        var_r0_2 = *var_r0;
        if (var_r0_2 != 0) {
            var_r0_2 -= 4;
        }
        if (var_r0_2 == 0) {
            var_r1 = 1;
        }
    }
    return var_r1;
}

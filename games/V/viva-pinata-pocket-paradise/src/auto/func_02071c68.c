/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02071c68(void *arg0) {
    s32 var_r3;
    s32 var_r4;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
    var_r4 = 0;
    do {
        if (M2C_FIELD(var_r0, s32 *, 8) != 0) {
            var_r3 |= 1 << var_r4;
        }
        var_r4 += 1;
        var_r0 += 4;
    } while (var_r4 < 4);
    return var_r3;
}

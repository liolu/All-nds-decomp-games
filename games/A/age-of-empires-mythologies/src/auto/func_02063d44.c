/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02063d44(void *arg0) {
    s32 var_r2;
    s32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    var_r3 = 0;
    do {
        if (M2C_FIELD(var_r0, s32 *, 4) != 4) {
            var_r2 += 1;
        }
        var_r3 += 1;
        var_r0 += 4;
    } while (var_r3 < 5);
    return var_r2;
}

/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02048498(s32 arg0, s32 arg1) {
    s32 var_r3;
    void *var_r0;

    if (arg0 == 0) {
        var_r0 = NULL;
    } else {
        var_r3 = 0;
    loop_3:
        if (arg1 == M2C_FIELD((arg0 + (var_r3 * 8)), s32 *, 0xC)) {
            var_r0 = arg0 + 0xC + (var_r3 * 8);
        } else {
            var_r3 += 1;
            if (var_r3 >= 6) {
                var_r0 = NULL;
            } else {
                goto loop_3;
            }
        }
    }
    if (var_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(var_r0, s32 *, 4);
}

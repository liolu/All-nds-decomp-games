/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02023500();                             /* extern */

s32 func_02021e5c(void *arg0) {
    s32 var_r4;
    s32 var_r6;
    void *var_r5;

    var_r6 = M2C_FIELD(arg0, s32 *, 0x1AC);
    var_r4 = 0;
    if (var_r6 > 0) {
        var_r5 = arg0;
        do {
            if (func_02023500(M2C_FIELD(var_r5, s32 *, 0x198)) != 0) {
                var_r6 -= 1;
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x1AC));
    }
    return var_r6;
}

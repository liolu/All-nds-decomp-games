#include "m2c.h"

s32 func_02053f3c();                             /* extern */

u32 func_0205496c(void *arg0, u32 arg1) {
    u32 var_r4;
    u32 var_r5;
    void *var_r6;

    var_r4 = 0;
    var_r5 = 0;
    var_r6 = M2C_FIELD(arg0, void **, 0x34);
    if (arg1 != 0) {
        do {
            if (M2C_FIELD(var_r6, u8 *, 9) != 0) {
                var_r5 += func_02053f3c(M2C_FIELD(var_r6, s32 *, 0));
            }
            var_r4 += 1;
            var_r6 += 0x18;
        } while (var_r4 < arg1);
    }
    return var_r5;
}

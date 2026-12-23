/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a4520();                                /* extern */
M2C_UNK func_020a4574();            /* extern */
M2C_UNK func_020a45f0();            /* extern */

void func_020a44c0(void *arg0) {
    s32 var_r5;

    if (func_020a4520() != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x64) == 1) {
            var_r5 = 1;
            do {
                func_020a4574(arg0, var_r5 - 1, var_r5);
                var_r5 += 1;
            } while (var_r5 < 5);
            func_020a45f0(arg0, 4, M2C_FIELD(arg0, s32 *, 0x18) + 4);
        }
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
}

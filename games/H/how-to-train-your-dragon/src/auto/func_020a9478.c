/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a94d8();                                /* extern */
M2C_UNK func_020a94f4();            /* extern */
M2C_UNK func_020a959c();            /* extern */

void func_020a9478(void *arg0) {
    s32 var_r5;

    if (func_020a94d8() != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x78) == 1) {
            var_r5 = 1;
            do {
                func_020a94f4(arg0, var_r5 - 1, var_r5);
                var_r5 += 1;
            } while (var_r5 < 4);
            func_020a959c(arg0, 3, M2C_FIELD(arg0, s32 *, 0x18) + 3);
        }
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
}

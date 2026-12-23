/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02041354();                             /* extern */
s32 func_0204168c();                             /* extern */
M2C_UNK func_020416ac();                    /* extern */
s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */

void func_02041bb0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_020ecc20();
        temp_r4 = func_02041354(arg1);
        if (arg0 == func_0204168c(arg2)) {
            func_020416ac(arg2, 0);
        }
        func_02041354(temp_r4);
        func_020ecc34(temp_r7);
    }
}

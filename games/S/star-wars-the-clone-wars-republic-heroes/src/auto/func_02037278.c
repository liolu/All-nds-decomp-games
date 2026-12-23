/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02037270();                        /* extern */
s32 func_02037f6c();              /* extern */
s32 func_0206ab28();                             /* extern */

void func_02037278(void *arg0) {
    s32 temp_r6;
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        var_r4 = func_0206ab28(0x50);
        if (var_r4 != 0) {
            temp_r6 = M2C_FIELD(arg0, s32 *, 4);
            var_r4 = func_02037f6c(var_r4, temp_r6, M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(func_02037270(arg0), s32 *, 0xC4));
        }
        M2C_FIELD(arg0, s32 *, 0x60) = var_r4;
    }
}

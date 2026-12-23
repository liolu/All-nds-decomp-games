/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020485c0();                             /* extern */
M2C_UNK func_02092c1c();                         /* extern */

void func_020aae2c(void *arg0) {
    s32 var_r0;

    if (func_020485c0(M2C_FIELD(arg0, void **, 0x2C) + 4) == 1) {
        var_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 4);
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
        func_02092c1c(var_r0);
    }
}

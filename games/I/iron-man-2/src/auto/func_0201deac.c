/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02015e44();                                /* extern */
M2C_UNK func_02015e4c();               /* extern */

void func_0201deac(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r4;

    var_r4 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        var_r1 = func_02015e44() - 1;
        if (var_r4 <= 0) {
            var_r4 = 0;
        }
        if (var_r1 >= var_r4) {
            var_r1 = var_r4;
        }
        func_02015e4c(M2C_FIELD(arg0, s32 *, 0xAC), var_r1, 0);
    }
}

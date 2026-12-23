/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02015588();                                /* extern */
M2C_UNK func_02015590();               /* extern */

void func_0201d288(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r4;

    var_r4 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        var_r1 = func_02015588() - 1;
        if (var_r4 <= 0) {
            var_r4 = 0;
        }
        if (var_r1 >= var_r4) {
            var_r1 = var_r4;
        }
        func_02015590(M2C_FIELD(arg0, s32 *, 0xAC), var_r1, 0);
    }
}

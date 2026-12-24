/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209547c();              /* extern */

void func_0209554c(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        if (M2C_FIELD(var_r5, u8 *, 7) != 0) {
            func_0209547c(arg0, var_r5);
        }
        var_r4 += 1;
        var_r5 += 0xC;
    } while (var_r4 < 4U);
}

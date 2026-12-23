/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02011f6c();                 /* extern */
s32 func_0204680c();                        /* extern */

void func_02046858(s32 arg0) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = 0;
    do {
        if (func_0204680c(arg0, var_r4) != 0) {
            temp_r0 = arg0 + (var_r4 * 0x708);
            if (M2C_FIELD(temp_r0, s32 *, 0x1F4) != 0) {
                func_02011f6c(temp_r0 + 0x60, 1);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 5);
}

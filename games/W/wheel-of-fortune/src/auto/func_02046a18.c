/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02011fa0();                 /* extern */
M2C_UNK func_02046f54();                            /* extern */

void func_02046a18(void *arg0) {
    s32 var_r5;

    if (M2C_FIELD(arg0, s32 *, 0x158C) != 0) {
        func_02046f54();
    }
    var_r5 = 0;
    do {
        func_02011fa0(arg0 + 0x1B4 + (var_r5 * 0x69C), 1);
        var_r5 += 1;
    } while (var_r5 < 3);
}

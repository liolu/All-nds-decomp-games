/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038a64();                         /* extern */
M2C_UNK func_020396b8();            /* extern */
s32 func_020396c0();                          /* extern */

void func_020f9d7c(void *arg0, s32 arg1) {
    s32 temp_r6;
    s32 var_r4;
    void *temp_r5;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_02038a64(arg1);
    var_r4  = 0;
    temp_r5 = arg0 + 8;
    do {
        temp_r6 = var_r4 * 0x10;
        if (func_020396c0(temp_r5 + temp_r6) != 0) {
            func_020396b8(temp_r5 + temp_r6, arg1, 0);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
}

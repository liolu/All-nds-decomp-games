/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02050a3c();                         /* extern */
M2C_UNK func_0206ff38();                            /* extern */

void func_0206ff74(void *arg0) {
    s32 var_r1;

    func_0206ff38();
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
    var_r1                      = M2C_FIELD(arg0, s32 *, 0x1C);
    if (var_r1 != 0) {
        var_r1 -= 4;
    }
    func_02050a3c(var_r1 + 0x75C);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x24) = 3;
}

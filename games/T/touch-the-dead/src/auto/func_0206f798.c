/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f628();            /* extern */
M2C_UNK func_0206f660();                 /* extern */

void func_0206f798(void *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 != 0) {
        var_r4 = 0x100;
    }
    func_0206f628(arg0, M2C_FIELD(arg0, s32 *, 0x10) + 0x10, var_r4);
    func_0206f660(arg0, var_r4);
    func_0206f628(arg0, M2C_FIELD(arg0, s32 *, 0x10) + 0xC, var_r4);
}

/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0209bc68();                  /* extern */

void func_0207e5f4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 var_r0;

    var_r0 = M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0x28);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    sp0 = var_r0;
    func_0209bc68(&sp0, arg2);
}

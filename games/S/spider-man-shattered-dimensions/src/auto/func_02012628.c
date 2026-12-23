/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012564();            /* extern */
M2C_UNK func_02012584();                      /* extern */
M2C_UNK func_020127b8();                      /* extern */

void func_02012628(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x28) - arg2;
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if ((var_r0 >= 8) || (((s32) M2C_FIELD(arg0, s32 *, 0x2C) >> 3) != (arg3 >> 3))) {
        func_020127b8(arg0);
        func_02012584(arg0 + 0x34);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
    func_02012564(arg0 + 0x34, arg2, arg3);
}

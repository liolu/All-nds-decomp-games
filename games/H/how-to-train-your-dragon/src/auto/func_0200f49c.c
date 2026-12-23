/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200f814();                      /* extern */
M2C_UNK func_0200f8cc();            /* extern */
M2C_UNK func_020bbd14();            /* extern */

void func_0200f49c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 var_r0;
    s32 var_r7;

    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    sp0                          = arg1;
    var_r0                       = M2C_FIELD(arg0, s32 *, 0x24) - arg2;
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if ((var_r0 >= 8) || (((s32) M2C_FIELD(arg0, s32 *, 0x28) >> 3) != (arg3 >> 3))) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    if (var_r7 != 0) {
        func_0200f8cc(arg0, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x50));
    }
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg3;
    if (var_r7 != 0) {
        if (sp0 == 0xFF) {
            func_0200f814(arg0);
        } else {
            func_020bbd14(arg0 + 0x54, 0, 0x400);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (arg2 & 7);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (7 & arg3);
}

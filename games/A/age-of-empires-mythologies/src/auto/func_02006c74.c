/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007040();                      /* extern */
M2C_UNK func_02007118();            /* extern */
M2C_UNK func_02121f74();            /* extern */

void func_02006c74(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 var_r0;
    s32 var_r7;

    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    sp0                          = arg1;
    var_r0                       = M2C_FIELD(arg0, s32 *, 8) - arg2;
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if ((var_r0 >= 8) || (((s32) M2C_FIELD(arg0, s32 *, 0xC) >> 3) != (arg3 >> 3))) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    if (var_r7 != 0) {
        func_02007118(arg0, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x2C));
    }
    M2C_FIELD(arg0, s32 *, 8)   = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    if (var_r7 != 0) {
        if (sp0 == 0xFF) {
            func_02007040(arg0);
        } else {
            func_02121f74(arg0 + 0x30, 0, 0x200);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (arg2 & 7);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (7 & arg3);
}

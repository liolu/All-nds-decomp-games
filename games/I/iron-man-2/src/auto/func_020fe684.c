/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fea1c();                      /* extern */
M2C_UNK func_020fead4();            /* extern */
M2C_UNK func_02159fdc();            /* extern */

void func_020fe684(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 var_r0;
    s32 var_r7;

    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    sp0                          = arg1;
    var_r0                       = M2C_FIELD(arg0, s32 *, 0x28) - arg2;
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if ((var_r0 >= 8) || (((s32) M2C_FIELD(arg0, s32 *, 0x2C) >> 3) != (arg3 >> 3))) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    if (var_r7 != 0) {
        func_020fead4(arg0, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x54));
    }
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
    if (var_r7 != 0) {
        if (sp0 == 0xFF) {
            func_020fea1c(arg0);
        } else {
            func_02159fdc(arg0 + 0x58, 0, 0x400);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (arg2 & 7);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (7 & arg3);
}

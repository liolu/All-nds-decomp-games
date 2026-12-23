/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020551ec();            /* extern */
M2C_UNK func_020552a8();            /* extern */
s32 func_020570e4();                                /* extern */
M2C_UNK func_020570f8();                         /* extern */

void func_0205a65c(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0;
    s16 var_r1_2;
    void **var_r0;
    void *temp_r0;
    void *var_r1;

    sp0    = func_020570e4();
    var_r0 = arg0 + 0x2F4;
    var_r1 = M2C_FIELD(arg0, void **, 0x2F4);
    if (var_r1 != NULL) {
        do {
            temp_r0 = var_r1;
            var_r1  = M2C_FIELD(var_r1, void **, 0x28);
            var_r0  = temp_r0 + 0x28;
        } while (var_r1 != NULL);
    }
    *var_r0                      = arg1;
    M2C_FIELD(arg1, s32 *, 0x28) = 0;
    M2C_FIELD(arg1, s32 *, 0)    = arg2;
    M2C_FIELD(arg1, s32 *, 4)    = arg5;
    if (arg3 == 0) {
        func_020551ec(arg1 + 8, 0, 0x20);
    } else {
        func_020552a8(arg3, arg1 + 8, 0x20);
    }
    var_r1_2                     = 0;
    M2C_FIELD(arg1, s32 *, 0x2C) = arg4;
    M2C_FIELD(arg1, s16 *, 0x30) = 0;
    if (arg4 == 0) {
        var_r1_2 = 1;
    }
    M2C_FIELD(arg1, s16 *, 0x32) = var_r1_2;
    func_020570f8(sp0);
}

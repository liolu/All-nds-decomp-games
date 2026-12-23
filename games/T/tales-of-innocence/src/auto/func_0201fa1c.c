/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018e4c();                                /* extern */
s32 func_0201a058();                        /* extern */
s32 func_0201d730();                        /* extern */
M2C_UNK func_0201fbd0();                      /* extern */

void func_0201fa1c(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, s32 *, 0x698) = arg1;
    temp_r6                       = func_0201a058(func_02018e4c(), arg1);
    var_r4                        = 0;
    var_r5                        = arg0;
    do {
        temp_r0 = func_0201d730(temp_r6, var_r4);
        var_r4 += 1;
        M2C_FIELD(var_r5, s32 *, 0x69C) = temp_r0;
        var_r5 += 4;
    } while (var_r4 < 4);
    func_0201fbd0(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x9D4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x9E4) = 0;
        M2C_FIELD(arg0, s32 *, 0x9DC) = (s32) M2C_FIELD(arg0, s32 *, 0x9E4);
    }
}

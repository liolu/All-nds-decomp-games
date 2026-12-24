/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a7298();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020abfbc();                    /* extern */

void func_ov012_02221f9c(s32 arg0) {
    s32 sp18[2];
    s32 var_r5;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abcc4(sp18, arg0 + 0x1C);
        if (func_020a2b10(sp18) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c74(sp18);
        if (var_r5 != 0) {
            func_020a719c(arg0 + 0x1C, 1);
            func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
            func_020abfbc(arg0 + 0x1C, 0);
            func_020a7298(arg0 + 0x1C, 0);
        }
    }
}

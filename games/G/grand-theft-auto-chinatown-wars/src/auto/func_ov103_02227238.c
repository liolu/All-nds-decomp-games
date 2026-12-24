/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();                  /* extern */
M2C_UNK func_020a6d30();          /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a74f0();                             /* extern */
M2C_UNK func_020abcc4();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov103_02227238(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a74f0(arg0 + 0x1C) == 0)) {
        func_020abcc4(sp0, &data_021ec67c);
        var_r4 = 1;
        if (func_020a2a14(sp0, arg0 + 0x1C) != 0) {
            var_r5 = 1;
        }
    }
    if (var_r4 != 0) {
        func_02016c74(sp0);
    }
    if (var_r5 != 0) {
        func_020a6d30(arg0 + 0x1C, arg0 + 0x24, 0, 0);
    }
}

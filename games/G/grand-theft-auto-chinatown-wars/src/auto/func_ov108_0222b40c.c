/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abf34();              /* extern */
M2C_UNK func_ov108_02227778();        /* extern */

void func_ov108_0222b40c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    func_ov108_02227778(sp10, arg0 + 0x2C);
    var_r4 = 0;
    var_r5 = 0;
    if (func_020a74d8(sp10) != 0) {
        func_ov108_02227778(sp8, arg0 + 0x2C);
        var_r4 = 1;
        if (func_020a6f30(sp8) != 0) {
            var_r5 = 1;
        }
    }
    if (var_r4 != 0) {
        func_02016c68(sp8);
    }
    func_02016c68(sp10);
    if (var_r5 != 0) {
        func_ov108_02227778(sp0, arg0 + 0x2C);
        func_020abf34(sp0, 0);
        func_02016c68(sp0);
    }
}

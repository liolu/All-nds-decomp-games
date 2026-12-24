/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a297c();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a72ac();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc14();        /* extern */
M2C_UNK func_020abc28();        /* extern */
M2C_UNK func_020b79f8();    /* extern */
s32 func_ov010_022230e0();            /* extern */

void func_ov010_02222f8c(s32 arg0) {
    s32 sp28[4];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    s32 var_r6_2;
    s32 var_r4_2;
    s32 var_r6_3;
    s32 var_r4_3;

    if ((func_020a74d8(arg0 + 0xB8) == 0) || (func_020a6f30(arg0 + 0xB8) == 0)) {
        return;
    }
    func_020a297c(&sp28[2]);
    func_020b79f8(sp28, arg0 + 0xB8, 2, 1);
    func_020abc28(&sp28[2], sp28);
    func_02016c68(sp28);
    var_r6 = 0;
    var_r4 = 0;
    if ((func_020a74d8(&sp28[2]) != 0) && (func_020a6f30(&sp28[2]) != 0)) {
        func_020abc14(sp20, &sp28[2]);
        var_r6 = 1;
        if (func_ov010_022230e0(arg0, sp20) == 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp20);
    }
    if (var_r4 != 0) {
        func_020a72ac(&sp28[2], 0);
    }
    func_020b79f8(sp18, arg0 + 0xB8, 3, 1);
    func_020abc28(&sp28[2], sp18);
    func_02016c68(sp18);
    var_r6_2 = 0;
    var_r4_2 = 0;
    if ((func_020a74d8(&sp28[2]) != 0) && (func_020a6f30(&sp28[2]) != 0)) {
        func_020abc14(sp10, &sp28[2]);
        var_r6_2 = 1;
        if (func_ov010_022230e0(arg0, sp10) == 0) {
            var_r4_2 = 1;
        }
    }
    if (var_r6_2 != 0) {
        func_02016c68(sp10);
    }
    if (var_r4_2 != 0) {
        func_020a72ac(&sp28[2], 0);
    }
    func_020b79f8(sp8, arg0 + 0xB8, 1, 1);
    func_020abc28(&sp28[2], sp8);
    func_02016c68(sp8);
    var_r6_3 = 0;
    var_r4_3 = 0;
    if ((func_020a74d8(&sp28[2]) != 0) && (func_020a6f30(&sp28[2]) != 0)) {
        func_020abc14(sp0, &sp28[2]);
        var_r6_3 = 1;
        if (func_ov010_022230e0(arg0, sp0) == 0) {
            var_r4_3 = 1;
        }
    }
    if (var_r6_3 != 0) {
        func_02016c68(sp0);
    }
    if (var_r4_3 != 0) {
        func_020a72ac(&sp28[2], 0);
    }
    func_02016c68(&sp28[2]);
}

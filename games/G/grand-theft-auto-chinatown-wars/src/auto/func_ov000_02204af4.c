/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a297c();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc14();        /* extern */
M2C_UNK func_020abc28();        /* extern */
M2C_UNK func_020b79f8();    /* extern */

void func_ov000_02204af4(M2C_UNK *arg0, s32 arg1) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a297c(sp18);
    func_020b79f8(sp10, arg1 + 0x1C, 2, 1);
    func_020abc28(sp18, sp10);
    func_02016c68(sp10);
    if (func_020a74d8(sp18) != 0) {
        func_020abc14(arg0, sp18);
        func_02016c68(sp18);
        return;
    }
    func_020b79f8(sp8, arg1 + 0x1C, 3, 1);
    func_020abc28(sp18, sp8);
    func_02016c68(sp8);
    if (func_020a74d8(sp18) != 0) {
        func_020abc14(arg0, sp18);
        func_02016c68(sp18);
        return;
    }
    func_020b79f8(sp0, arg1 + 0x1C, 1, 1);
    func_020abc28(sp18, sp0);
    func_02016c68(sp0);
    if (func_020a74d8(sp18) != 0) {
        func_020abc14(arg0, sp18);
        func_02016c68(sp18);
        return;
    }
    func_020a297c(arg0);
    func_02016c68(sp18);
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_0209a8ec();        /* extern */
M2C_UNK func_020a07a0();        /* extern */
s32 func_020a2a14();               /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
s32 func_020ad1e8();                       /* extern */
M2C_UNK func_020b7848();        /* extern */
M2C_UNK func_ov000_02205298();         /* extern */
s32 func_ov000_02213878();            /* extern */
extern M2C_UNK data_021ec67c;

void func_ov000_022137b4(s32 arg0, M2C_UNK *arg1) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a6b2c(sp10);
    func_0209a8ec(sp20, sp10);
    func_020a6bcc(sp10);
    func_020a6b2c(sp8, arg1);
    func_020a07a0(sp18, sp8);
    func_020a6bcc(sp8);
    if (func_020a74d8(arg1) == 0) {
        func_02016c74(sp18);
        func_02016c68(sp20);
        return;
    }
    if (func_020a2a14((s8 *) arg1 + 8, &data_021ec67c) != 0) {
        func_02016c74(sp18);
        func_02016c68(sp20);
        return;
    }
    if (func_020a74d8(sp20) != 0) {
        func_ov000_02205298(arg0, func_020ad1e8(sp20), 0x1E);
    } else if (func_020a74d8(sp18) != 0) {
        func_020b7848(sp0, sp18);
        func_ov000_02205298(arg0, func_ov000_02213878(arg0, sp0), 0x64);
        func_02016c74(sp0);
    }
    func_02016c74(sp18);
    func_02016c68(sp20);
}

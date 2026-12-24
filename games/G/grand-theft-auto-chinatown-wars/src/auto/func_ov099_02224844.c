/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();   /* extern */
M2C_UNK func_020aced0();                   /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov099_02224814();                       /* extern */
M2C_UNK func_ov099_0222482c();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov099_02224844(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov099_02224814(arg0 + 0x38) != 0) {
        func_ov099_0222482c(sp38, arg0 + 0x38);
        func_020ad194(sp38);
        func_02016c68(sp38);
        func_ov099_0222482c(sp30, arg0 + 0x38);
        func_020aced0(sp30);
        func_02016c68(sp30);
        func_ov099_0222482c(sp28, arg0 + 0x38);
        func_020b400c(sp20, &data_021ec67c);
        func_020ac968(sp28, sp20, 0x03100000);
        func_020a2660(sp20);
        func_02016c68(sp28);
    }
    if (func_ov099_02224814(arg0 + 0x74) != 0) {
        func_ov099_0222482c(sp18, arg0 + 0x74);
        func_020ad194(sp18);
        func_02016c68(sp18);
        func_ov099_0222482c(sp10, arg0 + 0x74);
        func_020aced0(sp10);
        func_02016c68(sp10);
        func_ov099_0222482c(sp8, arg0 + 0x74);
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(sp8, sp0, 0x03100000);
        func_020a2660(sp0);
        func_02016c68(sp8);
    }
}

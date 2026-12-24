/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();
M2C_UNK func_02016c74();
M2C_UNK func_020abc14();
M2C_UNK func_020b01b8();
M2C_UNK func_020b7848();
M2C_UNK func_ov101_022247fc();
s32 func_ov101_022256e0();
s32 func_ov101_0222738c();
s32 func_ov101_02227a48();
M2C_UNK func_ov101_02228f20();
M2C_UNK func_ov101_02228fc4();
M2C_UNK func_ov101_02229220();
void func_ov101_02228e4c(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    func_ov101_02228f20(arg0 + 0x19C4);
    sp0    = arg0;
    sp0    = arg0 + 0x24;
    sp4    = arg0;
    var_r4 = 0;
    sp4    = arg0;
    sp4    = sp4 + 0x5C;
    do {
        func_ov101_022247fc(sp28, func_ov101_02227a48(sp0, 1));
        func_020b7848(sp20, arg0 + 0x19E8);
        func_ov101_02228fc4(func_ov101_0222738c(sp4, var_r4), var_r4, sp28, sp20);
        func_02016c74(sp20);
        func_020b01b8(sp28);
        var_r4 += 1;
    } while (var_r4 < 2);
    func_020abc14(sp18, func_ov101_022256e0(func_ov101_0222738c(arg0 + 0x5C, 0) + 0x24, 1));
    func_020b7848(sp10, func_ov101_0222738c(arg0 + 0x5C, 0) + 0x1C);
    func_020b7848(sp8, func_ov101_0222738c(arg0 + 0x5C, 1) + 0x1C);
    func_ov101_02229220(arg0 + 0x25C, sp18, sp10, sp8);
    func_02016c74(sp8);
    func_02016c74(sp10);
    func_02016c68(sp18);
}

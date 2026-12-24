/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_020abc14();
void func_02002008();
void func_02001970();
void func_02001c34();
void func_ov063_02221914();
void func_02016c68();
extern M2C_UNK data_021ec67c;

void func_ov063_02221884(s32 arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    func_020b7848(sp28, arg0 + 0x5C);
    func_020ac428(&data_021ec67c, sp28, 0, 1, 0, 1, 1);
    func_02016c74(sp28);
    func_020abc14(sp20, arg0 + 0x104);
    func_020b7848(sp18, arg0 + 0x5C);
    func_02002008(sp14, 0);
    func_02001970(sp10, -0x2000);
    func_02001970(spC, 0x1C00);
    func_02001c34(sp30, sp14, sp10, spC);
    func_ov063_02221914(arg0 + 0x74, sp20, sp18, sp30, 0x10);
    func_02016c74(sp18);
    func_02016c68(sp20);
}

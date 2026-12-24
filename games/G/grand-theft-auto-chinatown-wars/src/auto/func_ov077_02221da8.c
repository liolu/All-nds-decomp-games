/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020b7d30();
void func_020b7848();
void func_020bcec4();
s32 func_ov077_02221be8();
void func_020abc28();
void func_02016c68();
void func_020acb28();
void func_02002008();
void func_020b7f50();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov077_02226bec;
extern M2C_UNK data_ov077_02226bf8;

void func_ov077_02221da8(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];

    func_020bcfa0(sp24, &data_021ebfe9, arg0 + 0x3C, 0, 1, 0);
    func_020b785c(arg0 + 0x44, sp24);
    func_02016c74(sp24);
    func_020a3818(sp38, &data_ov077_02226bec);
    func_020a6d30(arg0 + 0x44, sp38, 0, 0);
    func_020b40d4(arg0 + 0x44, 0xB4);
    func_020b8824(arg0 + 0x44, 0x15);
    func_020b7d30(arg0 + 0x44, 6);
    func_020b7848(sp1C, arg0 + 0x44);
    func_020bcec4(sp14, &data_021ebfe9, 0x13, sp1C, 0, 0, 0);
    func_020abc28(func_ov077_02221be8(arg0 + 0x4C, 1), sp14);
    func_02016c68(sp14);
    func_02016c74(sp1C);
    func_020acb28(func_ov077_02221be8(arg0 + 0x4C, 1), 1);
    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp2C, &data_ov077_02226bf8);
    func_020b7f50(arg0 + 0x44, sp2C, 0, 0, 0x20000000, sp10, spC);
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020a7564();
void func_020b7cc0();
void func_020b7848();
s32 func_020abe58();
void func_020a14b8();
void func_02002008();
void func_020a1694();
void func_020a17e8();
void func_020a1650();
void func_02001c34();
void func_020a6e68();
void func_020c00b4();
s32 func_020a17c8();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov019_02224634;
extern M2C_UNK data_ov019_02224998;

void func_ov019_02223cfc(void *arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];

    func_020bcfa0(sp28, &data_021ebfe9, arg0 + 0xB8, 0, 1, 0);
    func_020b785c(arg0 + 0x44, sp28);
    func_02016c74(sp28);
    func_020a3818(sp68, &data_ov019_02224634);
    func_020a6d30(arg0 + 0x44, sp68, 1, 0);
    func_020a3818(sp5C, (s32) ((M2C_UNK *) ((s8 *) &data_ov019_02224998 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C)))));
    func_020a7564(arg0 + 0x44, sp5C);
    func_020b7cc0(arg0 + 0x44, 0xFF);
    func_020b7848(sp20, arg0 + 0x44);
    func_020abe58(&data_021ec67c, sp20, 0, 0);
    func_02016c74(sp20);
    func_020a14b8(sp30);
    func_02002008(sp1C, 0x1E);
    func_020a3818(sp50, &data_ov019_02224634);
    func_020a1694(sp30, sp50, sp1C);
    func_020a17e8(sp30, 0, 1, 0, 0, 0);
    func_020a1650(sp14, sp30);
    func_02002008(sp8, 0);
    func_02002008(spC, -0x19);
    func_02002008(sp10, 0);
    func_02001c34(sp38, sp10, spC, sp8);
    func_020a6e68(sp44, arg0 + 0x44, sp38);
    func_020c00b4(&data_021ebfe9, sp14, sp44, 0x3E7);
    func_020a17c8(sp14);
    func_020a17c8(sp30);
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_02002008();
void func_02001c34();
void func_020a3818();
void func_01ff91c0();
void func_020a6d30();
void func_020b40d4();
void func_020a7004();
void func_020a719c();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_02001970();
s32 func_02001960();
void func_ov058_0222ac40();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov058_0222d220;

void func_ov058_0222ae7c(void *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];

    func_020bcfa0(sp38, &data_021ebfe9, arg0 + 0x38, 0, 1, 0);
    func_020b785c(arg0 + 0x2C, sp38);
    func_02016c74(sp38);
    func_02002008(sp2C, 0x19);
    func_02002008(sp30, 0);
    func_02002008(sp34, 0);
    func_02001c34(sp40, sp34, sp30, sp2C);
    func_020a3818(sp4C, &data_ov058_0222d220);
    func_01ff91c0(sp58, sp4C, sp40);
    func_020a6d30(arg0 + 0x2C, sp58, 0, 0);
    func_020b40d4(arg0 + 0x2C, 0x5A);
    func_020a7004(arg0 + 0x2C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a719c(arg0 + 0x2C, 1);
    func_020b7848(sp24, arg0 + 0x2C);
    func_020bcec4(sp1C, &data_021ebfe9, 0xE, sp24, 0, 0, 0);
    func_020abc28(arg0 + 0x24, sp1C);
    func_02016c68(sp1C);
    func_02016c74(sp24);
    M2C_FIELD(arg0, s32 *, 0x355C) = 0;
    func_02001970(sp18, 0);
    func_02001960(arg0 + 0x3560, sp18);
    func_ov058_0222ac40(arg0);
}

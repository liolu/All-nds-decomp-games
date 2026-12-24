/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov062_0222314c();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a6f74();
void func_020bceb8();
s32 func_ov062_02221014();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020abdb8();
void func_020ac40c();
void func_020aced0();
void func_020a71f4();
void func_020abf34();
void func_020ac084();
void func_020abffc();
void func_020ac300();
void func_020ac2f0();
void func_020ad208();
void func_020ad218();
void func_020a7004();
void func_ov062_02223154();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov062_02228680;
extern M2C_UNK data_ov062_022286a0;
extern M2C_UNK data_ov062_022287a4;

void func_ov062_02222f5c(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    M2C_UNK *sp18;
    s32 *var_r7;
    s32 var_r4;

    func_020bcfa0(sp2C, &data_021ebfe9, func_ov062_0222314c(arg0 + 0x4C, 3), 0, 1, 0);
    func_020b785c(arg0 + 0x104, sp2C);
    func_02016c74(sp2C);
    func_020a3818(sp40, &data_ov062_022286a0);
    func_020a6d30(arg0 + 0x104, sp40, 0, 0);
    func_020b40d4(arg0 + 0x104, 0xAA);
    func_020a6f74(arg0 + 0x104, 1);
    func_020bceb8(sp24, &data_021ebfe9, 0xF, 0);
    func_020abc28(func_ov062_02221014(arg0 + 0x10C, 0), sp24);
    func_02016c68(sp24);
    func_020bceb8(sp1C, &data_021ebfe9, 0xB, 0);
    func_020abc28(func_ov062_02221014(arg0 + 0x10C, 1), sp1C);
    func_02016c68(sp1C);
    var_r7 = &data_ov062_02228680;
    var_r4 = 0;
    sp18   = &data_ov062_022287a4;
    do {
        func_020a3818(sp34, sp18);
        func_020abd84(func_ov062_02221014(arg0 + 0x10C, var_r4), sp34, 1);
        func_020abdb8(func_ov062_02221014(arg0 + 0x10C, var_r4), *var_r7);
        func_020ac40c(func_ov062_02221014(arg0 + 0x10C, var_r4), 0);
        func_020aced0(func_ov062_02221014(arg0 + 0x10C, var_r4));
        func_020a71f4(func_ov062_02221014(arg0 + 0x10C, var_r4), 0);
        func_020a6f74(func_ov062_02221014(arg0 + 0x10C, var_r4), 1);
        var_r4 += 1;
        var_r7 = (s32 *) ((s8 *) var_r7 + 4);
        sp18   = (M2C_UNK *) ((s8 *) sp18 + 0xC);
    } while (var_r4 < 2);
    func_020abf34(func_ov062_02221014(arg0 + 0x10C, 0), 1);
    func_020ac084(func_ov062_02221014(arg0 + 0x10C, 0));
    func_020abffc(func_ov062_02221014(arg0 + 0x10C, 1), 0xA, -1, 0);
    func_020ac300(func_ov062_02221014(arg0 + 0x10C, 1), 0);
    func_020ac40c(func_ov062_02221014(arg0 + 0x10C, 1), 0);
    func_020ac2f0(func_ov062_02221014(arg0 + 0x10C, 1), 0);
    func_020ad208(func_ov062_02221014(arg0 + 0x10C, 1), 0x64);
    func_020ad218(func_ov062_02221014(arg0 + 0x10C, 1), 0x1E);
    func_020a7004(func_ov062_02221014(arg0 + 0x10C, 1), 1, 0, 0, 0, 0, 1, 0, 0, 0);
    func_ov062_02223154(arg0);
}

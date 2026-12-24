/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();
void func_020a17e8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020a7004();
void func_020b8bfc();
void func_020bcdb4();
s32 func_ov094_0222393c();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020abdb8();
void func_020acb28();
void func_020acdbc();
void func_020a723c();
void func_020b7848();
void func_020abc14();
void func_ov094_02224fcc();
void func_ov094_0222500c();
void func_ov094_02225034();
void func_ov094_02225094();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov094_02225e78;
extern M2C_UNK data_ov094_02225e84;
extern M2C_UNK data_ov094_02225e9c;
extern M2C_UNK data_ov094_0222602c;

void func_ov094_02224e14(s32 arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 var_r4;
    M2C_UNK *var_r5;

    if (func_020aa570(arg0 + 0x974) != 0) {
        func_020a17e8(arg0 + 0x974, 1, 1, 0, 0, 0);
    }
    func_020bcfa0(sp38, &data_021ebfe9, arg0 + 0x24, 0, 1, 0);
    func_020b785c(arg0 + 0x34, sp38);
    func_02016c74(sp38);
    func_020a3818(sp64, &data_ov094_02225e84);
    func_020a6d30(arg0 + 0x34, sp64, 0, 0);
    func_020b40d4(arg0 + 0x34, 0xB4);
    func_020b8824(arg0 + 0x34, 8);
    func_020a7004(arg0 + 0x34, 0, 0, 1, 0, 0, 0, 0, 0, 0);
    func_020b8bfc(arg0 + 0x34, 0x32);
    func_020bcdb4(sp30, &data_021ebfe9, 6, 0xD, 0);
    func_020abc28(func_ov094_0222393c(arg0 + 0x3C, 0), sp30);
    func_02016c68(sp30);
    func_020a3818(sp58, &data_ov094_02225e9c);
    func_020abd84(func_ov094_0222393c(arg0 + 0x3C, 0), sp58, 1);
    func_020abdb8(func_ov094_0222393c(arg0 + 0x3C, 0), 0xF5);
    func_020acb28(func_ov094_0222393c(arg0 + 0x3C, 0), 1);
    func_020acdbc(func_ov094_0222393c(arg0 + 0x3C, 0), 0);
    func_020a723c(func_ov094_0222393c(arg0 + 0x3C, 0), 1);
    func_020b7848(sp28, arg0 + 0x34);
    func_020abc14(sp20, func_ov094_0222393c(arg0 + 0x3C, 0));
    func_ov094_02224fcc(arg0 + 0x7F4, sp28, sp20);
    func_02016c68(sp20);
    func_02016c74(sp28);
    func_020b7848(sp18, arg0 + 0x34);
    func_020a3818(sp4C, &data_ov094_02225e78);
    func_ov094_0222500c(arg0 + 0x54, sp4C, sp18);
    func_02016c74(sp18);
    var_r5 = &data_ov094_0222602c;
    var_r4 = 0;
    do {
        func_020a3818(sp40, var_r5);
        func_ov094_02225034(arg0 + 0x54, sp40);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r4 < 4);
    func_ov094_02225094(arg0 + 0x54);
}

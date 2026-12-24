/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02016cf0();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020abcc4();
s32 func_020a74d8();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7cc0();
void func_020a7004();
void func_020a71f4();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020ac40c();
void func_020acdbc();
void func_020a719c();
void func_020a75ac();
void func_020ad15c();
void func_020abffc();
s32 func_ov078_022244f4();
void func_020ac2f0();
void func_020ad218();
void func_020ad208();
void func_020ac32c();
void func_020ac300();
void func_020b79c4();
void func_020ace88();
s32 func_020a6f30();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02001970();
void func_020a7f1c();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov078_0222ff7c;
extern M2C_UNK data_ov078_0222ff88;
extern M2C_UNK data_ov078_02231b20;

void func_ov078_0222c170(s32 arg0, s32 arg1) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 var_r4;

    func_02016cf0(arg0, &data_ov078_02231b20);
    func_020bcfa0(sp4C, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp4C);
    func_02016c74(sp4C);
    func_020abcc4(sp44, &data_021ec67c);
    if (func_020a74d8(sp44) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp44);
    if (var_r4 != 0) {
        func_020a3818(sp78, &data_ov078_0222ff7c);
        func_020a6d30(arg0 + 0x1C, sp78, 0, 0);
        func_020b40d4(arg0 + 0x1C, 0x5A);
    } else {
        func_020a3818(sp6C, &data_ov078_0222ff88);
        func_020a6d30(arg0 + 0x1C, sp6C, 0, 0);
        func_020b40d4(arg0 + 0x1C, 0x50);
    }
    func_020b7cc0(arg0 + 0x1C, 0x46);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020b7848(sp3C, arg0 + 0x1C);
    func_020bcec4(sp34, &data_021ebfe9, 8, sp3C, 0, 0, 0);
    func_020abc28(arg0 + 0x24, sp34);
    func_02016c68(sp34);
    func_02016c74(sp3C);
    func_020ac40c(arg0 + 0x24, 0);
    func_020acdbc(arg0 + 0x24, 0);
    func_020b7848(sp2C, arg0 + 0x1C);
    func_020bcec4(sp24, &data_021ebfe9, 8, sp2C, 1, 0, 0);
    func_020abc28(arg0 + 0x2C, sp24);
    func_02016c68(sp24);
    func_02016c74(sp2C);
    func_020ac40c(arg0 + 0x2C, 0);
    func_020a719c(arg0 + 0x2C, 0);
    func_020acdbc(arg0 + 0x2C, 0);
    func_020a75ac(arg0 + 0x2C, 1);
    func_020ad15c(arg0 + 0x2C, 0, 0xB);
    func_020abffc(arg0 + 0x2C, 8, 0xFA, 0);
    func_020ac2f0(arg0 + 0x2C, func_ov078_022244f4(0x1E));
    func_020ad218(arg0 + 0x2C, 0x19);
    func_020ad208(arg0 + 0x2C, 0x32);
    func_020ac32c(arg0 + 0x2C, 1, 0);
    func_020ac300(arg0 + 0x2C, 0);
    func_020b79c4(arg0 + 0x1C, 0xD);
    func_020ace88(arg0 + 0x2C, 6);
    func_020ace88(arg0 + 0x2C, 0xD);
    func_020ace88(arg0 + 0x2C, 0x13);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a6b2c(sp1C, arg0 + 0x1C);
        func_020a7e60(sp60, &data_021ec7a8, sp1C, 4, 1);
        func_020aa8d0(arg0 + 0x34, sp60);
        func_020aa800(sp60);
        func_020a6bcc(sp1C);
        func_020aa758(sp54, arg0 + 0x34);
        func_02001970(sp18, 0x800);
        func_020a7f1c(&data_021ec7a8, sp54, 5, 2, sp18, 0);
        func_020aa800(sp54);
    }
}

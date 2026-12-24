/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020abcc4();
s32 func_020a74d8();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020b79c4();
void func_020a719c();
void func_020ac40c();
void func_020abf54();
void func_020acdbc();
void func_020ad15c();
void func_020abffc();
s32 func_ov078_022244f4();
void func_020ac2f0();
void func_020ad218();
void func_020ad208();
void func_020ac32c();
void func_020ac300();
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
extern M2C_UNK data_ov078_0222ff4c;
extern M2C_UNK data_ov078_02230030;

void func_ov078_02226898(s32 arg0) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    func_020bcfa0(sp40, &data_021ebfe9, arg0 + 0x24, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp40);
    func_02016c74(sp40);
    func_020abcc4(sp38, &data_021ec67c);
    if (func_020a74d8(sp38) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp38);
    if (var_r4 != 0) {
        func_020a3818(sp6C, &data_ov078_0222ff4c);
        func_020a6d30(arg0 + 0x1C, sp6C, 0, 0);
        func_020b40d4(arg0 + 0x1C, 0x5A);
    } else {
        func_020a3818(sp60, &data_ov078_02230030);
        func_020a6d30(arg0 + 0x1C, sp60, 0, 0);
        func_020b40d4(arg0 + 0x1C, 0x5A);
    }
    func_020b7848(sp30, arg0 + 0x1C);
    func_020bcec4(sp28, &data_021ebfe9, 8, sp30, 0, 0, 0);
    func_020abc28(arg0 + 0x2C, sp28);
    func_02016c68(sp28);
    func_02016c74(sp30);
    func_020b7848(sp20, arg0 + 0x1C);
    func_020bcec4(sp18, &data_021ebfe9, 8, sp20, 1, 0, 0);
    func_020abc28(arg0 + 0x34, sp18);
    func_02016c68(sp18);
    func_02016c74(sp20);
    func_020b79c4(arg0 + 0x1C, 0xD);
    func_020a719c(arg0 + 0x1C, 1);
    var_r4_2 = arg0 + 0x2C;
    var_r7   = 0;
    var_r6   = var_r4_2;
    var_r5   = arg0 + 0x3C;
    do {
        func_020ac40c(var_r4_2, 0);
        func_020abf54(var_r4_2, 0xC8);
        func_020acdbc(var_r4_2, 0);
        func_020ad15c(var_r4_2, 0, 0xB);
        func_020abffc(var_r4_2, 8, 0xFA, 0);
        func_020ac2f0(var_r4_2, func_ov078_022244f4(0x1E));
        func_020ad218(var_r4_2, 0x19);
        func_020ad208(var_r4_2, 0x32);
        func_020ac32c(var_r4_2, 1, 0);
        func_020ac300(var_r4_2, 0);
        if ((func_020a74d8(var_r4_2) != 0) && (func_020a6f30(var_r4_2) != 0)) {
            func_020a6b2c(sp10, var_r6);
            func_020a7e60(sp54, &data_021ec7a8, sp10, 4, 1);
            func_020aa8d0(var_r5, sp54);
            func_020aa800(sp54);
            func_020a6bcc(sp10);
            func_020aa758(sp48, var_r5);
            func_02001970(spC, 0x800);
            func_020a7f1c(&data_021ec7a8, sp48, 5, 2, spC, 0);
            func_020aa800(sp48);
        }
        var_r7 += 1;
        var_r4_2 += 8;
        var_r6 += 8;
        var_r5 += 0xC;
    } while (var_r7 < 2);
}

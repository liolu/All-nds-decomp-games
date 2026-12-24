/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_020bd448();
void func_020ad684();
void func_020a4e24();
s32 func_020a74d8();
void func_020ad710();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_ov083_0222ae28();
s32 func_ov083_0222985c();
s32 func_ov083_02229864();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222cab8;
extern M2C_UNK data_ov083_0222cac4;
extern M2C_UNK data_ov083_0222cad0;
extern M2C_UNK data_ov083_0222cc10;
extern M2C_UNK data_ov083_0222cd9c;

void func_ov083_0222acbc(s32 arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 var_r4_2;
    M2C_UNK *var_r5_2;
    s32 var_r4;
    M2C_UNK *var_r5;

    func_020a3818(sp68, &data_ov083_0222cac4);
    func_020bd448(sp18, &data_021ebfe9, 5, sp68, 1, -1, 0);
    func_020ad684(arg0 + 0x120, sp18);
    func_020a4e24(sp18);
    if (func_020a74d8(arg0 + 0x120) != 0) {
        func_020ad710(arg0 + 0x120, 0x10E);
    }
    func_020a6b2c(sp10, arg0 + 0x120);
    func_020a7e60(sp5C, &data_021ec7a8, sp10, 4, 1);
    func_020aa8d0(arg0 + 0x128, sp5C);
    func_020aa800(sp5C);
    func_020a6bcc(sp10);
    func_020aa758(sp50, arg0 + 0x128);
    func_02002008(spC, 1);
    func_020a7f1c(&data_021ec7a8, sp50, 0xB, 0, spC, 0);
    func_020aa800(sp50);
    func_020a3818(sp44, &data_ov083_0222cab8);
    func_ov083_0222ae28(arg0 + 0x13C, 0x16, sp44, 0, 2);
    func_020a3818(sp38, &data_ov083_0222cad0);
    func_ov083_0222ae28(arg0 + 0x178, 0xA, sp38, 0x10E, 0x96);
    var_r5 = &data_ov083_0222cc10;
    var_r4 = 0;
    do {
        func_020a3818(sp2C, var_r5);
        func_ov083_0222ae28(func_ov083_0222985c(arg0 + 0x1B4, var_r4), 2, sp2C, 0, 0x64);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r4 < 2);
    var_r5_2 = &data_ov083_0222cd9c;
    var_r4_2 = 0;
    do {
        func_020a3818(sp20, var_r5_2);
        func_ov083_0222ae28(func_ov083_02229864(arg0 + 0x22C, var_r4_2), 1, sp20, 0, 0x64);
        var_r4_2 += 1;
        var_r5_2 = (M2C_UNK *) ((s8 *) var_r5_2 + 0xC);
    } while (var_r4_2 < 4);
}

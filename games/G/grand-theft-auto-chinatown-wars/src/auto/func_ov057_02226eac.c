/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_02016cbc();
void func_02002008();
void func_020a3818();
s32 func_020be358();
void func_ov057_02227108();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
s32 func_ov057_02226514();
void func_020a6d30();
void func_020b40d4();
void func_020b7d30();
void func_020a6f74();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_020a7f1c();
void func_020b7848();
s32 func_ov057_02226230();
void func_ov057_0222718c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov057_0222a194;
extern M2C_UNK data_ov057_0222a1b8;
extern M2C_UNK data_ov057_0222a1dc;
extern M2C_UNK data_ov057_0222a200;
extern M2C_UNK data_ov057_0222a9d0;
extern M2C_UNK data_ov057_0222ac50;

void func_ov057_02226eac(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 var_r5;
    u32 temp_r0;

    func_02016cf0(arg0, &data_ov057_0222ac50);
    M2C_FIELD(arg0, u32 *, 0x358) = arg1;
    func_02016cbc(arg0 + 0x350, arg3);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x358);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02002008(sp34, 5);
            func_020a3818(sp74, &data_ov057_0222a194);
            if (func_020be358(&data_021ebfe9, sp74, sp34, 0) == 0) {
                func_ov057_02227108(arg0, 0, 1, 2);
            } else {
                func_ov057_02227108(arg0, 6, 7, 8);
            }
            break;
        case 1:
            func_02002008(sp30, 5);
            func_020a3818(sp68, &data_ov057_0222a1b8);
            if (func_020be358(&data_021ebfe9, sp68, sp30, 0) == 0) {
                func_ov057_02227108(arg0, 3, 4, 5);
            } else {
                func_ov057_02227108(arg0, 9, 0xA, 0xB);
            }
            break;
        case 2:
            func_02002008(sp2C, 5);
            func_020a3818(sp5C, &data_ov057_0222a1dc);
            if (func_020be358(&data_021ebfe9, sp5C, sp2C, 0) == 0) {
                func_ov057_02227108(arg0, 6, 7, 8);
            } else {
                func_ov057_02227108(arg0, 0, 1, 2);
            }
            break;
        case 3:
            func_02002008(sp28, 5);
            func_020a3818(sp50, &data_ov057_0222a200);
            if (func_020be358(&data_021ebfe9, sp50, sp28, 0) == 0) {
                func_ov057_02227108(arg0, 9, 0xA, 0xB);
            } else {
                func_ov057_02227108(arg0, 3, 4, 5);
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x338) = 1;
    M2C_FIELD(arg0, s32 *, 0x33C) = 0;
    M2C_FIELD(arg0, s32 *, 0x35C) = 0;
    func_020bcfa0(sp20, &data_021ebfe9, arg2, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp20);
    func_02016c74(sp20);
    func_020a6d30(arg0 + 0x1C, func_ov057_02226514(arg0 + 0x30C, 0), 0, 0);
    func_020b40d4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x330));
    func_020b7d30(arg0 + 0x1C, 0x28);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020a6b2c(sp18, arg0 + 0x1C);
    func_020a7e60(sp44, &data_021ec7a8, sp18, 4, 1);
    func_020aa8d0(arg0 + 0x300, sp44);
    func_020aa800(sp44);
    func_020a6bcc(sp18);
    func_020aa758(sp38, arg0 + 0x300);
    func_02002008(sp14, 1);
    func_020a7f1c(&data_021ec7a8, sp38, 5, 0, sp14, 0);
    func_020aa800(sp38);
    var_r5 = 0;
    do {
        func_020b7848(spC, arg0 + 0x1C);
        func_ov057_0222718c(func_ov057_02226230((arg0 + 0x24), var_r5), var_r5, spC);
        func_02016c74(spC);
        var_r5 += 1;
    } while (var_r5 < 3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a9d0));
}

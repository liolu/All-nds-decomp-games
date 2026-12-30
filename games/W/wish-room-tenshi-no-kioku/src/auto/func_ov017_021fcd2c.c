#include "m2c.h"

s32 func_020819a0();
void func_0200792c();
void func_020815ac();
void func_020651cc();
void func_02065254();
s32 func_020893b4();
void func_020893fc();
void func_02089414();
void func_0208943c(s32, s32, f32, s32, s32);
void func_020896a4();
void func_020896c0();
void func_02089688();
void func_020896dc();
s32 func_02097358();
void func_020bc02c();
void func_020bee3c();
s32 func_01ff9880();
s32 func_0207ecf8();
void func_02080d2c();
void func_02080df4();
void func_01ff98f8();
void func_0202635c();
s32 func_02026410();
void func_0208db1c();
s32 func_0207efd0();
void func_020ce13c();
void func_0207ea30();
void func_02081740();
s32 func_020c3100();
extern M2C_UNK data_020fdd98;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02104738;
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_ov017_021fe558;
extern M2C_UNK data_ov017_021fe574;
extern M2C_UNK data_ov017_021fe590;
extern M2C_UNK data_ov017_021fe59c;

s32 func_ov017_021fcd2c(s32 arg0) {
    s32 spC[4];
    void *temp_r0;

    if (func_020819a0(&data_0210bc88, 1) == 0) {
        return 0;
    }
    func_0200792c(&data_020fdf08);
    func_020815ac(&data_0210bc88, 1, 0);
    func_020651cc(arg0);
    func_02065254(arg0);
    func_020893b4(arg0 + 0x2DC, 0, 0, 0);
    func_020893fc(arg0 + 0x2DC, 0, 0, 0xFF, 0xBF);
    func_02089414(arg0 + 0x2DC, 1);
    func_0208943c(arg0 + 0x2DC, 0x1E, 1.3350785f, 0x40D00000, 0x40F00000);
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0x7000;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    func_020896a4(arg0 + 0x2DC, arg0 + 0x2AC);
    func_020896c0(arg0 + 0x2DC, arg0 + 0x2C4);
    func_02089688(arg0 + 0x2DC, arg0 + 0x2D0);
    func_020896dc(arg0 + 0x2DC, arg0 + 0x2B8);
    if (func_02097358(&data_02104738) != 0) {
        func_020bc02c(spC, 0, -0x1000);
        func_020bee3c(0x04001020, spC, 0x80, 0x60, 1, 1);
        func_020bee3c(0x04001030, spC, 0x80, 0x60, 1, 1);
    }
    func_01ff9880(arg0 + 0xC450, &data_ov017_021fe558, &data_ov017_021fe574);
    func_0207ecf8(&data_020fdd98, 8, 0, &data_ov017_021fe590, arg0 + 0xC450);
    func_02080d2c(&data_0210bc88, 1, 2);
    func_02080df4(&data_0210bc88, 1, 2, 8, 0, 2);
    func_0207ecf8(&data_020fdd98, 8, 1, &data_ov017_021fe59c, arg0 + 0xC450);
    func_02080d2c(&data_0210bc88, 1, 3);
    func_02080df4(&data_0210bc88, 1, 3, 8, 1, 3);
    func_01ff98f8(arg0 + 0xC450);
    func_0202635c(arg0 + 0xC);
    func_02026410(arg0 + 0xC, 0x27, 5, 1);
    func_0208db1c(&data_021077c0, 0x12, 1, 0, 0);
    M2C_FIELD(arg0, s16 *, 0xC43E) = 0;
    M2C_FIELD(arg0, s8 *, 0xC440)  = 0;
    temp_r0                        = (void *) func_0207efd0(&data_020fdd98, 8, 0);
    func_020ce13c(arg0 + 0x438, M2C_FIELD(temp_r0, s32 *, 8), 0xC000);
    func_0207ea30(temp_r0);
    func_02081740(&data_0210bc88, 0, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_02081740(&data_0210bc88, 1, 0x3F, 3, -0x3E800000, 0x3C, 0);
    M2C_FIELD(arg0, s32 *, 0xC444) = func_020c3100();
    M2C_FIELD(arg0, s32 *, 0xC448) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0xC44C) = 0x269EC3;
    return 1;
}

#include "m2c.h"

s32 func_02081550();
void func_02007944();
void func_0208115c();
void func_02064d18();
void func_02064da0();
s32 func_02088f64();
void func_02088fac();
void func_02088fc4();
void func_02088fec(s32, s32, f32, s32, s32);
void func_02089254();
void func_02089270();
void func_02089238();
void func_0208928c();
s32 func_02097350();
void func_020bbd40();
void func_020beb50();
s32 func_01ff9880();
s32 func_0207e8a8();
void func_020808dc();
void func_020809a4();
void func_01ff98f8();
void func_0202627c();
s32 func_02026330();
void func_0208da50();
s32 func_0207eb80();
void func_020cde50();
void func_0207e5e0();
void func_020812f0();
s32 func_020c2e14();
extern M2C_UNK data_020fd898;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_ov017_021fe4d8;
extern M2C_UNK data_ov017_021fe4f4;
extern M2C_UNK data_ov017_021fe510;
extern M2C_UNK data_ov017_021fe51c;

s32 func_ov017_021fccac(s32 arg0) {
    s32 spC[4];
    void *temp_r0;

    if (func_02081550(&data_0210bc08, 1) == 0) {
        return 0;
    }
    func_02007944(&data_020fda08);
    func_0208115c(&data_0210bc08, 1, 0);
    func_02064d18(arg0);
    func_02064da0(arg0);
    func_02088f64(arg0 + 0x2DC, 0, 0, 0);
    func_02088fac(arg0 + 0x2DC, 0, 0, 0xFF, 0xBF);
    func_02088fc4(arg0 + 0x2DC, 1);
    func_02088fec(arg0 + 0x2DC, 0x1E, 1.3350785f, 0x40D00000, 0x40F00000);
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
    func_02089254(arg0 + 0x2DC, arg0 + 0x2AC);
    func_02089270(arg0 + 0x2DC, arg0 + 0x2C4);
    func_02089238(arg0 + 0x2DC, arg0 + 0x2D0);
    func_0208928c(arg0 + 0x2DC, arg0 + 0x2B8);
    if (func_02097350(&data_021046b8) != 0) {
        func_020bbd40(spC, 0, -0x1000);
        func_020beb50(0x04001020, spC, 0x80, 0x60, 1, 1);
        func_020beb50(0x04001030, spC, 0x80, 0x60, 1, 1);
    }
    func_01ff9880(arg0 + 0xC450, &data_ov017_021fe4d8, &data_ov017_021fe4f4);
    func_0207e8a8(&data_020fd898, 8, 0, &data_ov017_021fe510, arg0 + 0xC450);
    func_020808dc(&data_0210bc08, 1, 2);
    func_020809a4(&data_0210bc08, 1, 2, 8, 0, 2);
    func_0207e8a8(&data_020fd898, 8, 1, &data_ov017_021fe51c, arg0 + 0xC450);
    func_020808dc(&data_0210bc08, 1, 3);
    func_020809a4(&data_0210bc08, 1, 3, 8, 1, 3);
    func_01ff98f8(arg0 + 0xC450);
    func_0202627c(arg0 + 0xC);
    func_02026330(arg0 + 0xC, 0x27, 5, 1);
    func_0208da50(&data_02107740, 0x12, 1, 0, 0);
    M2C_FIELD(arg0, s16 *, 0xC43E) = 0;
    M2C_FIELD(arg0, s8 *, 0xC440)  = 0;
    temp_r0                        = (void *) func_0207eb80(&data_020fd898, 8, 0);
    func_020cde50(arg0 + 0x438, M2C_FIELD(temp_r0, s32 *, 8), 0xC000);
    func_0207e5e0(temp_r0);
    func_020812f0(&data_0210bc08, 0, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_020812f0(&data_0210bc08, 1, 0x3F, 3, -0x3E800000, 0x3C, 0);
    M2C_FIELD(arg0, s32 *, 0xC444) = func_020c2e14();
    M2C_FIELD(arg0, s32 *, 0xC448) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0xC44C) = 0x269EC3;
    return 1;
}

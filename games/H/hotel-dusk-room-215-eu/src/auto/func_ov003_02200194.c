#include "m2c.h"

void func_ov003_02200180();
void func_020079d8();
void func_02084604();
s32 func_02084d10();
void func_0208f394();
s32 func_0208f4bc();
void func_02082b04();
void func_01ff9878();
s32 func_01ff9880();
void func_0208ccf4();
void func_01ff98f8();
void func_01ff987c();
void func_ov003_02200cd4();
void func_ov003_02200abc();
s32 func_020c4f40();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_ov003_02202b04;
extern M2C_UNK data_ov003_02202b1c;
extern M2C_UNK data_ov003_02202b30;
extern M2C_UNK data_ov003_02202b44;

s32 func_ov003_02200194(s32 arg0, s32 arg1) {
    s32 spC[68];

    func_ov003_02200180(arg0, arg1);
    func_020079d8(&data_02100ee8);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02084604(&data_02101a58, 6, 0, &data_ov003_02202b04, 0, 0, 0);
    func_02084d10(&data_02101a58, 6, 0, -1, -1);
    func_0208f394(&data_0210ac48, 0x10, 0, 0, 0);
    func_0208f4bc(&data_0210ac48, 0x10, 0, 4, 0xE4, 0x80000000, -1);
    func_02082b04(&data_0210f110, 0, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_02082b04(&data_0210f110, 1, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_01ff9878(spC);
    func_01ff9880(spC, &data_ov003_02202b1c, &data_ov003_02202b30);
    func_0208ccf4(arg0 + 0x8FC, &data_ov003_02202b44, 6, spC);
    func_0208ccf4(arg0 + 0x91C, &data_ov003_02202b44, 6, spC);
    func_0208ccf4(arg0 + 0x93C, &data_ov003_02202b44, 6, spC);
    func_0208ccf4(arg0 + 0x95C, &data_ov003_02202b44, 6, spC);
    func_01ff98f8(spC);
    func_01ff987c(spC);
    M2C_FIELD(arg0, s8 *, 0x2E0) = 0;
    func_ov003_02200cd4(arg0);
    func_ov003_02200abc(arg0);
    M2C_FIELD(arg0, s32 *, 0xAD8) = func_020c4f40();
    M2C_FIELD(arg0, s32 *, 0xADC) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0xAE0) = 0x269EC3;
    return 1;
}

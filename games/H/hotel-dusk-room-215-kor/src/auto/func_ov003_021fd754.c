#include "m2c.h"

void func_ov003_021fd740();
void func_0200791c();
void func_02083b10();
s32 func_0208421c();
void func_0208f3e8();
s32 func_0208f510();
void func_02082010();
void func_01ff9878();
s32 func_01ff9880();
void func_0208cd48();
void func_01ff98f8();
void func_01ff987c();
void func_ov003_021fe294();
void func_ov003_021fe07c();
s32 func_020c2cdc();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_ov003_0220002c;
extern M2C_UNK data_ov003_02200044;
extern M2C_UNK data_ov003_02200058;
extern M2C_UNK data_ov003_0220006c;

s32 func_ov003_021fd754(s32 arg0, s32 arg1) {
    s32 spC[68];

    func_ov003_021fd740(arg0, arg1);
    func_0200791c(&data_020fde48);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02083b10(&data_020fe9bc, 6, 0, &data_ov003_0220002c, 0, 0, 0);
    func_0208421c(&data_020fe9bc, 6, 0, -1, -1);
    func_0208f3e8(&data_02107bac, 0x10, 0, 0, 0);
    func_0208f510(&data_02107bac, 0x10, 0, 4, 0xE4, 0x80000000, -1);
    func_02082010(&data_0210c074, 0, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_02082010(&data_0210c074, 1, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_01ff9878(spC);
    func_01ff9880(spC, &data_ov003_02200044, &data_ov003_02200058);
    func_0208cd48(arg0 + 0x8FC, &data_ov003_0220006c, 6, spC);
    func_0208cd48(arg0 + 0x91C, &data_ov003_0220006c, 6, spC);
    func_0208cd48(arg0 + 0x93C, &data_ov003_0220006c, 6, spC);
    func_0208cd48(arg0 + 0x95C, &data_ov003_0220006c, 6, spC);
    func_01ff98f8(spC);
    func_01ff987c(spC);
    M2C_FIELD(arg0, s8 *, 0x2E0) = 0;
    func_ov003_021fe294(arg0);
    func_ov003_021fe07c(arg0);
    M2C_FIELD(arg0, s32 *, 0xAD8) = func_020c2cdc();
    M2C_FIELD(arg0, s32 *, 0xADC) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0xAE0) = 0x269EC3;
    return 1;
}

#include "m2c.h"

void func_ov003_021fcc40();
void func_02007944();
void func_02082df0();
s32 func_020834fc();
void func_0208da50();
s32 func_0208db78();
void func_020812f0();
void func_01ff9878();
s32 func_01ff9880();
void func_0208b4e0();
void func_01ff98f8();
void func_01ff987c();
void func_ov003_021fd794();
void func_ov003_021fd57c();
s32 func_020c2e14();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_ov003_021ff5c4;
extern M2C_UNK data_ov003_021ff5dc;
extern M2C_UNK data_ov003_021ff5f0;
extern M2C_UNK data_ov003_021ff604;

s32 func_ov003_021fcc54(s32 arg0, s32 arg1) {
    s32 spC[68];

    func_ov003_021fcc40(arg0, arg1);
    func_02007944(&data_020fda08);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02082df0(&data_020fe578, 6, 0, &data_ov003_021ff5c4, 0, 0, 0);
    func_020834fc(&data_020fe578, 6, 0, -1, -1);
    func_0208da50(&data_02107740, 0x10, 0, 0, 0);
    func_0208db78(&data_02107740, 0x10, 0, 4, 0xE4, 0x80000000, -1);
    func_020812f0(&data_0210bc08, 0, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_020812f0(&data_0210bc08, 1, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_01ff9878(spC);
    func_01ff9880(spC, &data_ov003_021ff5dc, &data_ov003_021ff5f0);
    func_0208b4e0(arg0 + 0x8FC, &data_ov003_021ff604, 6, spC);
    func_0208b4e0(arg0 + 0x91C, &data_ov003_021ff604, 6, spC);
    func_0208b4e0(arg0 + 0x93C, &data_ov003_021ff604, 6, spC);
    func_0208b4e0(arg0 + 0x95C, &data_ov003_021ff604, 6, spC);
    func_01ff98f8(spC);
    func_01ff987c(spC);
    M2C_FIELD(arg0, s8 *, 0x2E0) = 0;
    func_ov003_021fd794(arg0);
    func_ov003_021fd57c(arg0);
    M2C_FIELD(arg0, s32 *, 0xAD8) = func_020c2e14();
    M2C_FIELD(arg0, s32 *, 0xADC) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0xAE0) = 0x269EC3;
    return 1;
}

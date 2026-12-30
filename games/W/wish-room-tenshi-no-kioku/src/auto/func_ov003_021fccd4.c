#include "m2c.h"

void func_ov003_021fccc0();
void func_0200792c();
void func_02083240();
s32 func_0208394c();
void func_0208db1c();
s32 func_0208dc44();
void func_02081740();
void func_01ff9878();
s32 func_01ff9880();
void func_0208b5ac();
void func_01ff98f8();
void func_01ff987c();
void func_ov003_021fd814();
void func_ov003_021fd5fc();
s32 func_020c3100();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_ov003_021ff644;
extern M2C_UNK data_ov003_021ff65c;
extern M2C_UNK data_ov003_021ff670;
extern M2C_UNK data_ov003_021ff684;

s32 func_ov003_021fccd4(s32 arg0, s32 arg1) {
    s32 spC[68];

    func_ov003_021fccc0(arg0, arg1);
    func_0200792c(&data_020fdf08);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02083240(&data_020fea78, 6, 0, &data_ov003_021ff644, 0, 0, 0);
    func_0208394c(&data_020fea78, 6, 0, -1, -1);
    func_0208db1c(&data_021077c0, 0x10, 0, 0, 0);
    func_0208dc44(&data_021077c0, 0x10, 0, 4, 0xE4, 0x80000000, -1);
    func_02081740(&data_0210bc88, 0, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_02081740(&data_0210bc88, 1, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_01ff9878(spC);
    func_01ff9880(spC, &data_ov003_021ff65c, &data_ov003_021ff670);
    func_0208b5ac(arg0 + 0x8FC, &data_ov003_021ff684, 6, spC);
    func_0208b5ac(arg0 + 0x91C, &data_ov003_021ff684, 6, spC);
    func_0208b5ac(arg0 + 0x93C, &data_ov003_021ff684, 6, spC);
    func_0208b5ac(arg0 + 0x95C, &data_ov003_021ff684, 6, spC);
    func_01ff98f8(spC);
    func_01ff987c(spC);
    M2C_FIELD(arg0, s8 *, 0x2E0) = 0;
    func_ov003_021fd814(arg0);
    func_ov003_021fd5fc(arg0);
    M2C_FIELD(arg0, s32 *, 0xAD8) = func_020c3100();
    M2C_FIELD(arg0, s32 *, 0xADC) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0xAE0) = 0x269EC3;
    return 1;
}

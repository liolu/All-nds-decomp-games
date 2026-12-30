#include "m2c.h"

void func_ov007_021fd7dc();
void func_0200791c();
void func_02083b10();
s32 func_0208421c();
void func_0208f3e8();
s32 func_0208f510();
void func_02082010();
void func_ov007_021fec20();
void func_ov007_021fea04();
s32 func_020c2cdc();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_ov007_0220096c;

s32 func_ov007_021fd7f4(s32 arg0) {
    func_ov007_021fd7dc(arg0);
    func_0200791c(&data_020fde48);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02083b10(&data_020fe9bc, 6, 0, &data_ov007_0220096c, 0, 0, 0);
    func_0208421c(&data_020fe9bc, 6, 0, -1, -1);
    func_0208f3e8(&data_02107bac, 0x10, 0, 0, 0);
    func_0208f510(&data_02107bac, 0x10, 0, 4, 0xE4, 0x80000000, -1);
    func_02082010(&data_0210c074, 0, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_02082010(&data_0210c074, 1, 0x3F, 3, -0x3E800000, 0x3C, 0);
    M2C_FIELD(arg0, s8 *, 0x2E0) = 0;
    func_ov007_021fec20(arg0);
    func_ov007_021fea04(arg0);
    M2C_FIELD(arg0, s32 *, 0xBBC) = func_020c2cdc();
    M2C_FIELD(arg0, s32 *, 0xBC0) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0xBC4) = 0x269EC3;
    return 1;
}

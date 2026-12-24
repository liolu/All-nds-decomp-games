/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_020735c8();
s32 func_02027174();
void func_02073c4c();
void func_02073aac();
void func_02073048();
void func_02072af8();
void func_02072a24();
extern M2C_UNK data_0207c66c;
extern M2C_UNK data_0207c678;
extern M2C_UNK data_0207c684;
extern M2C_UNK data_0207c690;

s32 func_02024894(s32 arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r6 = func_020735c8(&data_0207c66c, 0, &data_0207c678, 0, 0) * 2;
    temp_r0 = func_02027174(temp_r6, 7);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02073c4c();
    func_02073aac(temp_r0, temp_r6);
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 1;
    M2C_FIELD(arg0, s32 *, 0xC)  = 2;
    M2C_FIELD(arg0, s32 *, 0x10) = 3;
    M2C_FIELD(arg0, s32 *, 0x14) = 4;
    M2C_FIELD(arg0, s32 *, 0x18) = 5;
    M2C_FIELD(arg0, s32 *, 0x1C) = 6;
    M2C_FIELD(arg0, s32 *, 0x20) = 7;
    func_02073048(&data_0207c684, arg0 + 4, 8, 1);
    func_02072af8(&data_0207c690, 1, 2, 1);
    func_02072a24(0);
    func_02072a24(1);
    func_02072a24(2);
    func_02072a24(3);
    func_02072a24(4);
    func_02072a24(5);
    func_02072a24(6);
    func_02072a24(7);
    func_02072a24(8);
    func_02072a24(9);
    func_02072a24(0xA);
    func_02072a24(0xB);
    func_02072a24(0xC);
    func_02072a24(0xD);
    func_02072a24(0xE);
    func_02072a24(0xF);
    func_02072a24(0x10);
    func_02072a24(0x11);
    return 1;
}

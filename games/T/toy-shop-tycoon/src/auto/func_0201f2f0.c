/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0201f254();
void func_0201e6e8();
void func_0201e838();
extern M2C_UNK data_0207bb48;
extern M2C_UNK data_0207bb50;

s32 func_0201f2f0(s32 arg0, s32 arg1) {
    func_0201f254(arg0, arg1);
    func_0201e6e8(arg0 + 0x40, 0x10);
    func_0201e6e8(arg0 + 0x4C, 0x10);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    M2C_FIELD(arg0, s16 *, 0x3A) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3D)  = 0;
    M2C_FIELD(arg0, u16 *, 0x5C) = 0xFFFF;
    M2C_FIELD(arg0, u16 *, 0x5E) = 0xFFFF;
    func_0201e838(arg0 + 0x40, &data_0207bb48);
    func_0201e838(arg0 + 0x4C, &data_0207bb50);
    M2C_FIELD(arg0, u16 *, 0x60) = 0xFFFF;
    return arg0;
}

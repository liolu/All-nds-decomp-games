/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0201f254();
void func_0201b478();
void func_02036b78();
void func_0203460c();
void func_0200f3d4();
void func_02034628();
extern M2C_UNK data_0207db08;

s32 func_02034538(s32 arg0, s32 arg1, s32 arg2) {
    s32 tmp_100;
    s32 tmp_0;
    func_0201f254(arg0 + 0x10, arg1);
    func_0201b478(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207db08;
    func_02036b78(arg0 + 0x98, 4, 0);
    M2C_FIELD(arg0, s16 *, 0xD8) = 0;
    M2C_FIELD(arg0, s16 *, 0xDA) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0xDC) = 0;
    M2C_FIELD(arg0, s16 *, 0xDE) = 0x1000;
    func_0203460c(arg0 + 0xE4);
    func_0203460c(arg0 + 0xF4);
    func_0203460c(arg0 + 0x104);
    tmp_100 = M2C_FIELD(arg0, s32 *, 0xA0) * 4;
    func_0200f3d4(M2C_FIELD(arg0, s32 *, 0xA4), 0, tmp_100);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0x1800;
    M2C_FIELD(arg0, s8 *, 0xAC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xAD)  = 1;
    M2C_FIELD(arg0, s8 *, 0xAE)  = 0;
    M2C_FIELD(arg0, s8 *, 0xAF)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s16 *, 0xDC) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0xDE) = 0;
    func_02034628(arg0 + 0xD8, arg0 + 0xDC);
    M2C_FIELD(arg0, s32 *, 0xE0) = arg2;
    M2C_FIELD(arg0, s8 *, 0x40)  = 0;
    M2C_FIELD(arg0, s8 *, 0x41)  = 1;
    return arg0;
}

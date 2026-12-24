/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_020254c4();
void func_02025f94();
void func_02026130();
void func_02025bfc();
void func_02025cb8();
void func_02025c18();
void func_02025d44();
void func_020267f8();
void func_02025c68();
void func_02024a04();
extern s32 data_0207c668;
extern s32 data_0207c72c;
extern M2C_UNK data_0207f590;
extern M2C_UNK data_0207f598;
extern M2C_UNK data_0207f5a0;
extern M2C_UNK data_0207f5b0;
extern M2C_UNK data_0207f5bc;

s32 func_02044d0c(s32 arg0) {
    func_020254c4(data_0207c72c);
    func_02025f94(data_0207c72c);
    func_02026130(data_0207c72c);
    func_02025bfc(data_0207c72c, 8);
    func_02025cb8(data_0207c72c, 3, &data_0207f590, 1, 1);
    func_02025c18(data_0207c72c, 0x18);
    func_02025d44(data_0207c72c, 7, &data_0207f598, 1);
    func_020267f8(arg0 + 0x1C, 2, &data_0207f5a0, &data_0207f5b0, &data_0207f5bc, 0);
    M2C_FIELD(arg0, s32 *, 0x14) = -0x10;
    func_02025c68(data_0207c72c, -0x10);
    M2C_FIELD(arg0, s32 *, 0x18) = 5;
    func_02024a04(data_0207c668, 7);
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s8 *, 0xB)   = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xD)   = 0;
    M2C_FIELD(arg0, s8 *, 0xE)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return 1;
}

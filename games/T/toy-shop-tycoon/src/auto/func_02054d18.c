/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02025bfc();
void func_02025c18();
void func_02025c68();
void func_02025f94();
void func_02026130();
void func_0202611c();
void func_02025d44();
void func_02026174();
void func_020267f8();
void func_02054cbc();
void func_02025ac4();
extern s32 data_0207c72c;
extern M2C_UNK data_02080748;
extern M2C_UNK data_02080754;
extern M2C_UNK data_02080760;
extern M2C_UNK data_02080770;
extern M2C_UNK data_02080780;
extern M2C_UNK data_02080790;

void func_02054d18(s32 arg0) {
    s32 temp_r3;

    func_02025bfc(data_0207c72c, 0x11);
    func_02025c18(data_0207c72c, 0x17);
    M2C_FIELD(arg0, s32 *, 0x904) = -0x14;
    func_02025c68(data_0207c72c, -0x14);
    func_02025f94(data_0207c72c);
    func_02026130(data_0207c72c);
    func_0202611c(data_0207c72c, 6, 1, 1);
    func_0202611c(data_0207c72c, 5, 6, 4);
    func_0202611c(data_0207c72c, 4, 7, 6);
    func_02025d44(data_0207c72c, 4, &data_02080748, 1);
    func_02025d44(data_0207c72c, 6, &data_02080754, 0);
    func_02026174(data_0207c72c);
    func_020267f8(arg0 + 0xD34, 2, &data_02080760, &data_02080770, &data_02080780, &data_02080790);
    func_02025c18(data_0207c72c, 0x17);
    func_02054cbc(arg0);
    M2C_FIELD(arg0, s32 *, 0x86C) = 0;
    M2C_FIELD(arg0, s32 *, 0x870) = 0x24;
    M2C_FIELD(arg0, s32 *, 0x874) = 0x1C;
    M2C_FIELD(arg0, s32 *, 0x878) = 0x24;
    M2C_FIELD(arg0, s32 *, 0x87C) = 0xB4;
    M2C_FIELD(arg0, s32 *, 0x880) = 0x84;
    M2C_FIELD(arg0, s32 *, 0x884) = 0x114;
    M2C_FIELD(arg0, s32 *, 0x888) = 0xB4;
    M2C_FIELD(arg0, s32 *, 0x88C) = 0x4C;
    M2C_FIELD(arg0, s32 *, 0x890) = 0x84;
    M2C_FIELD(arg0, s32 *, 0x894) = 0x174;
    M2C_FIELD(arg0, s32 *, 0x898) = 0x24;
    M2C_FIELD(arg0, s32 *, 0x89C) = 0x1B4;
    M2C_FIELD(arg0, s32 *, 0x8A4) = (s32) (M2C_FIELD(arg0, s32 *, 0x870) - 0x5B);
    temp_r3                       = M2C_FIELD(arg0, s32 *, 0x874) - 0x6F;
    M2C_FIELD(arg0, s32 *, 0x8A8) = temp_r3;
    func_02025ac4(data_0207c72c, 2, M2C_FIELD(arg0, s32 *, 0x8A4), temp_r3);
    M2C_FIELD(arg0, s32 *, 0x850) = 0;
    M2C_FIELD(arg0, s32 *, 0x858) = 0;
    M2C_FIELD(arg0, s8 *, 0x854)  = 0;
    M2C_FIELD(arg0, s32 *, 0x8B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x8B4) = 1;
    M2C_FIELD(arg0, s8 *, 0x8AC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x900) = 0;
}

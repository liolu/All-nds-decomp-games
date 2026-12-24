/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_02025c68();
void func_020254c4();
void func_02025f94();
void func_02026130();
void func_02026174();
void func_02025b6c();
void func_02025bfc();
void func_02025cb8();
void func_02025c18();
void func_02025d44();
void func_020267f8();
void func_02024a04();
void func_0201d1a8();
s32 func_02028eac();
void func_0202908c();
void func_020055fc();
M2C_UNK func_020259f0();                         /* extern */
M2C_UNK func_02044c2c();                         /* extern */
extern s32 data_0207c668;
extern s32 data_0207c72c;
extern s32 data_0207c808;
extern M2C_UNK data_0207f46c;
extern M2C_UNK data_0207f47c;
extern M2C_UNK data_0207f484;
extern M2C_UNK data_0207f490;
extern M2C_UNK data_0207f49c;
extern M2C_UNK data_0207f4a8;
extern M2C_UNK data_0207f4bc;
extern M2C_UNK data_0207f4d0;
extern M2C_UNK data_0207f4e0;
extern M2C_UNK data_0207f4f0;

s32 func_02042fe4(s32 arg0) {
    s32 sp8[1];
    s32 temp_r0;
    s32 var_r6;
    s32 var_r8;
    s32 var_r9;
    s8 var_r1;

    M2C_FIELD(arg0, s8 *, 0x15)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = -0x10;
    func_02025c68(data_0207c72c, -0x10);
    func_020254c4(data_0207c72c);
    func_02025f94(data_0207c72c);
    func_02026130(data_0207c72c);
    func_02026174(data_0207c72c);
    func_02025b6c(data_0207c72c, 1);
    func_02025bfc(data_0207c72c, 8);
    func_02025cb8(data_0207c72c, 3, &data_0207f46c, 1, 1);
    func_02025c18(data_0207c72c, 0x18);
    func_02025d44(data_0207c72c, 7, &data_0207f47c, 1);
    func_020267f8(arg0 + 0x84, 2, &data_0207f484, &data_0207f490, &data_0207f49c, 0);
    func_020267f8(arg0 + 0xF0, 2, &data_0207f4a8, 0, &data_0207f4bc, 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 4;
    func_02024a04(data_0207c668, 7);
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        M2C_FIELD(arg0, s32 *, 4)    = 4;
        M2C_FIELD(arg0, s32 *, 8)    = 4;
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        func_02044c2c(arg0);
        M2C_FIELD(arg0, u8 *, 0xC) = 0U;
    } else {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x10)  = 0;
    M2C_FIELD(arg0, s8 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)  = -0x12C000;
    M2C_FIELD(arg0, s32 *, 0x48)  = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x50)  = -0x12C000;
    M2C_FIELD(arg0, s32 *, 0x54)  = 0;
    M2C_FIELD(arg0, s32 *, 0x58)  = 0;
    M2C_FIELD(arg0, s32 *, 0x68)  = -0x12C000;
    M2C_FIELD(arg0, s32 *, 0x6C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x70)  = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)  = -0x12C000;
    M2C_FIELD(arg0, s32 *, 0x60)  = 0;
    M2C_FIELD(arg0, s32 *, 0x64)  = 0;
    M2C_FIELD(arg0, s32 *, 0x74)  = -0x12C000;
    M2C_FIELD(arg0, s32 *, 0x78)  = -0x12C000;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0x9000;
    M2C_FIELD(arg0, s32 *, 0x190) = 0x6C00;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0x8000;
    M2C_FIELD(arg0, s32 *, 0x164) = 0x2800;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    M2C_FIELD(arg0, s32 *, 0x184) = 0x579;
    M2C_FIELD(arg0, s32 *, 0x188) = 0xF09;
    func_0201d1a8(arg0 + 0x15C);
    M2C_FIELD(arg0, s32 *, 0x1E8) = -0x2800;
    var_r8                        = 0;
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0x2800;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C)  = 0;
    M2C_FIELD(sp8, u8 *, 0)       = 0;
    M2C_FIELD(sp8, s8 *, 1)       = 0;
    M2C_FIELD(sp8, s8 *, 2)       = 0;
    var_r9                        = 0;
    while (var_r9 < 3) {
        temp_r0 = func_02028eac(data_0207c808, var_r9);
        if (temp_r0 == (-0x2800 >> 0xE)) {
            var_r8               = 1;
            ((u8 *) sp8)[var_r9] = 1;
        }
        if (temp_r0 > 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        M2C_FIELD((arg0 + var_r9), s8 *, 0x2A) = var_r1;
        var_r9 += 1;
    }
    if (var_r8 != 0) {
        func_020254c4(data_0207c72c);
        func_02025bfc(data_0207c72c, 0);
        func_02025c18(data_0207c72c, 8);
        func_02025d44(data_0207c72c, 7, &data_0207f4d0, 1);
        func_02025c68(data_0207c72c, 0);
        func_020259f0(data_0207c72c);
        var_r6 = 0;
        while (var_r6 < 3) {
            if (((u8 *) sp8)[var_r6] != 0) {
                func_0202908c(data_0207c808, var_r6);
            }
            var_r6 += 1;
        }
        func_020055fc(0x7D0);
        func_02025bfc(data_0207c72c, 8);
        func_02025cb8(data_0207c72c, 3, &data_0207f4e0, 1, 1);
        func_02025c18(data_0207c72c, 0x18);
        func_02025d44(data_0207c72c, 7, &data_0207f4f0, 1);
    }
    M2C_FIELD(arg0, s8 *, 0x3C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    return 1;
}

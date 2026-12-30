#include "m2c.h"

void func_0208f618();
s32 func_0208f6d0();
void func_0208b458();
void func_0208ad44();
void func_020b4f6c();
void func_0204e050();
void func_020dbfb0();
void func_020528ec();
extern M2C_UNK data_020f3fb0;
extern M2C_UNK data_020fe218;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ffdc0;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_02107afc;
extern M2C_UNK data_02107bac;
extern M2C_UNK func_0204556c;

s32 func_02045ba4(s32 arg0) {
    s16 temp_r0;
    s32 var_r10;
    s32 var_r8;
    s32 var_r9;

    var_r10 = arg0;
    if (M2C_FIELD(var_r10, s16 *, 0x20C) == 0) {
        var_r9 = 0;
        if ((s32) M2C_FIELD(var_r10, s16 *, 0x216) > 0) {
            do {
                func_0208f618(&data_02107bac, 0x1D, 0);
                func_0208f618(&data_02107bac, 0x1F, 0);
                func_0208f618(&data_02107bac, 0x20, 0);
                func_0208f618(&data_02107bac, 0x2F, 0);
                func_0208f618(&data_02107bac, 0x37, 0);
                var_r9 += 1;
            } while (var_r9 < (s32) M2C_FIELD(var_r10, s16 *, 0x216));
        }
        func_0208f6d0(&data_02107bac, 0x1D, 0);
        func_0208f6d0(&data_02107bac, 0x1F, 0);
        func_0208f6d0(&data_02107bac, 0x20, 0);
        func_0208f6d0(&data_02107bac, 0x2F, 0);
        func_0208f6d0(&data_02107bac, 0x37, 0);
    }
    func_0208b458(&data_02101f88, 0, 1);
    func_0208ad44(&data_02101f88, 0);
    *(s32 *) 0x04000000 &= ~0xE000;
    M2C_FIELD(&data_020ffdc0, s16 *, 0x7A) = 0;
    M2C_FIELD(&data_020ffdc0, s16 *, 0x7C) = 0;
    temp_r0                                = M2C_FIELD(var_r10, s16 *, 0x20C);
    if ((temp_r0 != 0) && (temp_r0 != 3)) {

    } else {
        func_020b4f6c(&data_020fe218);
    }
    if (M2C_FIELD(var_r10, s16 *, 0x20C) == 3) {
        func_0204e050(&data_020ffcc0, 0, 0);
    }
    if ((u32) (u16) (s16) (M2C_FIELD(var_r10, s16 *, 0x20C) - 1) <= 1U) {
        M2C_FIELD(&data_020f3fb0, s16 *, 0x0) = 0x74;
        M2C_FIELD(&data_020f3fb0, s16 *, 0x2) = 0;
        M2C_FIELD(&data_020f3fb0, s16 *, 0x4) = 0x54;
        M2C_FIELD(&data_020f3fb0, s16 *, 0x6) = 0x40;
    }
    var_r8 = 0;
    do {
        func_020dbfb0(M2C_FIELD(var_r10, s32 *, 0x3C8), 0x14, 8, &func_0204556c);
        M2C_FIELD(var_r10, s32 *, 0x3C8) = 0;
        M2C_FIELD(var_r10, s32 *, 0x3CC) = 0;
        var_r8 += 1;
        M2C_FIELD(var_r10, s32 *, 0x3D0) = 0;
        var_r10 += 0xC;
    } while (var_r8 < 0x10);
    func_020528ec(&data_020ffcc0);
    M2C_FIELD(&data_02107afc, s8 *, 0x83)  = 0;
    M2C_FIELD(&data_020fe218, s8 *, 0x1D8) = 1;
    return 1;
}

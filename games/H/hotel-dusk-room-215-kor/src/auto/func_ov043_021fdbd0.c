#include "m2c.h"

void func_02065848();
void func_02026f90();
s32 func_02098c64();
void func_0209a464();
void func_0204dd7c();
void func_0205ab04();
s32 func_0205b3e4();
s32 func_02089c84();
void func_02089ccc();
void func_02089ce4();
void func_02089d94(s32, f32, f32);
void func_02026e98();
void func_01ff9878();
s32 func_01ff9880();
s32 func_02083cbc();
s32 func_0208421c();
void func_01ff98f8();
void func_01ff987c();
void func_02027654();
s32 func_02082270();
s32 func_02028204();
void func_02027698();
void func_02026ed4();
void func_02084974();
s32 func_02084140();
s32 func_ov043_021fe150();
extern M2C_UNK data_020fe3f8;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ffdc0;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_021105f8;
extern M2C_UNK data_ov043_021fe274;
extern M2C_UNK data_ov043_021fe288;
extern M2C_UNK data_ov043_021fe310;

s32 func_ov043_021fdbd0(s32 arg0) {
    s32 spC[68];
    s32 sp8;
    s16 temp_r0;
    s32 var_r10;
    s32 var_r9;

    sp8 = 0;
    func_02065848(arg0);
    func_02026f90(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x424) != 0) {
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 0);
        }
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x424)           = 0;
        M2C_FIELD(&data_020ffcc0, s32 *, 0x5CC) = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(&data_020fe3f8);
        func_0205b3e4(&data_020fe3f8, 0, 0);
        func_0205b3e4(&data_020fe3f8, 1, 0);
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AC);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02089c84(arg0 + 0x2C0, 0, 0, 0);
            func_02089ccc(arg0 + 0x2C0, 0, 0, 0xFF, 0xBF);
            func_02089ce4(arg0 + 0x2C0, 0);
            func_02089d94(arg0 + 0x2C0, 0.5f, 5.0f);
            func_02026e98(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 1;
            break;
        case 1:
            func_01ff9878(spC);
            func_01ff9880(spC, &data_ov043_021fe288, &data_ov043_021fe274);
            var_r10 = 0;
            do {
                func_02083cbc(&data_020fe9bc, 6, var_r10, *((M2C_UNK *) ((s8 *) &data_ov043_021fe310 + (var_r10 * 4))), 0,
                              spC);
                func_0208421c(&data_020fe9bc, 6, var_r10, -1, -1);
                var_r10 = (s32) (s16) (var_r10 + 1);
            } while (var_r10 < 2);
            func_01ff98f8(spC);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 2;
            func_01ff987c(spC);
            break;
        case 2:
            func_02027654(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 3;
            break;
        case 3:
            if (func_02082270(&data_0210c074, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 5;
            }
            break;
        case 5:
            if (func_02028204(arg0 + 0xC, 5) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
            }
            break;
        case 6:
            func_02027698(arg0 + 0xC, 0x3C);
            func_02026ed4(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 7;
            break;
        case 7:
            if (func_02082270(&data_0210c074, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 8;
            }
            break;
        case 8:
            var_r9 = 0;
            do {
                func_02084974(&data_020fe9bc, 6, var_r9, 1, 1);
                func_02084140(&data_020fe9bc, 6, var_r9);
                var_r9 = (s32) (s16) (var_r9 + 1);
            } while (var_r9 < 2);
            sp8 = 2;
            break;
    }
    if (func_ov043_021fe150(arg0) != 0) {
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 2);
        }
        sp8 = 1;
    }
    return sp8;
}

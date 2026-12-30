#include "m2c.h"

void func_02065134();
void func_02026674();
s32 func_02097358();
void func_020989c4();
void func_0204d900();
void func_0205a62c();
s32 func_0205af0c();
s32 func_020893b4();
void func_020893fc();
void func_02089414();
void func_020894c4(s32, f32, f32);
void func_0202657c();
void func_01ff9878();
s32 func_01ff9880();
s32 func_020833ec();
s32 func_0208394c();
void func_01ff98f8();
void func_01ff987c();
void func_02026cbc();
s32 func_020819a0();
s32 func_0202786c();
void func_02026d00();
void func_020265b8();
void func_020840a4();
s32 func_02083870();
s32 func_ov043_021fd6c8();
extern M2C_UNK data_020fe4b4;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_020ffe7c;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_0211020c;
extern M2C_UNK data_ov043_021fd7f4;
extern M2C_UNK data_ov043_021fd808;
extern M2C_UNK data_ov043_021fd898;

s32 func_ov043_021fd148(s32 arg0) {
    s32 spC[68];
    s32 sp8;
    s16 temp_r0;
    s32 var_r10;
    s32 var_r9;

    sp8 = 0;
    func_02065134(arg0);
    func_02026674(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x424) != 0) {
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 0);
        }
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x424)           = 0;
        M2C_FIELD(&data_020ffd7c, s32 *, 0x5CC) = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(&data_020fe4b4);
        func_0205af0c(&data_020fe4b4, 0, 0);
        func_0205af0c(&data_020fe4b4, 1, 0);
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AC);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_020893b4(arg0 + 0x2C0, 0, 0, 0);
            func_020893fc(arg0 + 0x2C0, 0, 0, 0xFF, 0xBF);
            func_02089414(arg0 + 0x2C0, 0);
            func_020894c4(arg0 + 0x2C0, 0.5f, 5.0f);
            func_0202657c(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 1;
            break;
        case 1:
            func_01ff9878(spC);
            func_01ff9880(spC, &data_ov043_021fd808, &data_ov043_021fd7f4);
            var_r10 = 0;
            do {
                func_020833ec(&data_020fea78, 6, var_r10, *((M2C_UNK *) ((s8 *) &data_ov043_021fd898 + (var_r10 * 4))), 0,
                              spC);
                func_0208394c(&data_020fea78, 6, var_r10, -1, -1);
                var_r10 = (s32) (s16) (var_r10 + 1);
            } while (var_r10 < 2);
            func_01ff98f8(spC);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 2;
            func_01ff987c(spC);
            break;
        case 2:
            func_02026cbc(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 3;
            break;
        case 3:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 5;
            }
            break;
        case 5:
            if (func_0202786c(arg0 + 0xC, 5) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
            }
            break;
        case 6:
            func_02026d00(arg0 + 0xC, 0x3C);
            func_020265b8(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 7;
            break;
        case 7:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 8;
            }
            break;
        case 8:
            var_r9 = 0;
            do {
                func_020840a4(&data_020fea78, 6, var_r9, 1, 1);
                func_02083870(&data_020fea78, 6, var_r9);
                var_r9 = (s32) (s16) (var_r9 + 1);
            } while (var_r9 < 2);
            sp8 = 2;
            break;
    }
    if (func_ov043_021fd6c8(arg0) != 0) {
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 2);
        }
        sp8 = 1;
    }
    return sp8;
}

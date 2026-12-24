#include "m2c.h"

void func_02064c80();
void func_02026594();
s32 func_02097350();
void func_020989bc();
void func_0204d480();
void func_0205a1ac();
s32 func_0205aa8c();
s32 func_02088f64();
void func_02088fac();
void func_02088fc4();
void func_02089074(s32, f32, f32);
void func_0202649c();
void func_01ff9878();
s32 func_01ff9880();
s32 func_02082f9c();
s32 func_020834fc();
void func_01ff98f8();
void func_01ff987c();
void func_02026bdc();
s32 func_02081550();
s32 func_0202778c();
void func_02026c20();
void func_020264d8();
void func_02083c54();
s32 func_02083420();
s32 func_ov043_021fd648();
extern M2C_UNK data_020fdfb4;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_020ff97c;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_0211018c;
extern M2C_UNK data_ov043_021fd774;
extern M2C_UNK data_ov043_021fd788;
extern M2C_UNK data_ov043_021fd818;

s32 func_ov043_021fd0c8(s32 arg0) {
    s32 spC[68];
    s32 sp8;
    s16 temp_r0;
    s32 var_r10;
    s32 var_r9;

    sp8 = 0;
    func_02064c80(arg0);
    func_02026594(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x424) != 0) {
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 0);
        }
        M2C_FIELD(&data_020ff97c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ff97c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x424)           = 0;
        M2C_FIELD(&data_020ff87c, s32 *, 0x5CC) = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(&data_020fdfb4);
        func_0205aa8c(&data_020fdfb4, 0, 0);
        func_0205aa8c(&data_020fdfb4, 1, 0);
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AC);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02088f64(arg0 + 0x2C0, 0, 0, 0);
            func_02088fac(arg0 + 0x2C0, 0, 0, 0xFF, 0xBF);
            func_02088fc4(arg0 + 0x2C0, 0);
            func_02089074(arg0 + 0x2C0, 0.5f, 5.0f);
            func_0202649c(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 1;
            break;
        case 1:
            func_01ff9878(spC);
            func_01ff9880(spC, &data_ov043_021fd788, &data_ov043_021fd774);
            var_r10 = 0;
            do {
                func_02082f9c(&data_020fe578, 6, var_r10, *((M2C_UNK *) ((s8 *) &data_ov043_021fd818 + (var_r10 * 4))), 0,
                              spC);
                func_020834fc(&data_020fe578, 6, var_r10, -1, -1);
                var_r10 = (s32) (s16) (var_r10 + 1);
            } while (var_r10 < 2);
            func_01ff98f8(spC);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 2;
            func_01ff987c(spC);
            break;
        case 2:
            func_02026bdc(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 3;
            break;
        case 3:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 5;
            }
            break;
        case 5:
            if (func_0202778c(arg0 + 0xC, 5) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
            }
            break;
        case 6:
            func_02026c20(arg0 + 0xC, 0x3C);
            func_020264d8(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 7;
            break;
        case 7:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 8;
            }
            break;
        case 8:
            var_r9 = 0;
            do {
                func_02083c54(&data_020fe578, 6, var_r9, 1, 1);
                func_02083420(&data_020fe578, 6, var_r9);
                var_r9 = (s32) (s16) (var_r9 + 1);
            } while (var_r9 < 2);
            sp8 = 2;
            break;
    }
    if (func_ov043_021fd648(arg0) != 0) {
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 2);
        }
        sp8 = 1;
    }
    return sp8;
}

#include "m2c.h"

void func_02065b70();
void func_020275ec();
s32 func_02098d00();
void func_0209a500();
void func_0204e0e8();
void func_0205ae60();
s32 func_0205b740();
s32 func_0208a778();
void func_0208a7c0();
void func_0208a7d8();
void func_0208a888(s32, f32, f32);
void func_020274f4();
void func_01ff9878();
s32 func_01ff9880();
s32 func_020847b0();
s32 func_02084d10();
void func_01ff98f8();
void func_01ff987c();
void func_02027c78();
s32 func_02082d64();
s32 func_02028828();
void func_02027cbc();
void func_02027530();
void func_02085468();
s32 func_02084c34();
s32 func_ov043_02200b90();
extern M2C_UNK data_02101494;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02102e5c;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_02113694;
extern M2C_UNK data_ov043_02200cbc;
extern M2C_UNK data_ov043_02200cd0;
extern M2C_UNK data_ov043_02200d58;

s32 func_ov043_02200610(s32 arg0) {
    s32 spC[68];
    s32 sp8;
    s16 temp_r0;
    s32 var_r10;
    s32 var_r9;

    sp8 = 0;
    func_02065b70(arg0);
    func_020275ec(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x424) != 0) {
        if (func_02098d00(&data_02107b98) != 0) {
            func_0209a500(&data_02113694, 0);
        }
        M2C_FIELD(&data_02102e5c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_02102e5c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x424)           = 0;
        M2C_FIELD(&data_02102d5c, s32 *, 0x5CC) = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(&data_02101494);
        func_0205b740(&data_02101494, 0, 0);
        func_0205b740(&data_02101494, 1, 0);
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AC);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_0208a778(arg0 + 0x2C0, 0, 0, 0);
            func_0208a7c0(arg0 + 0x2C0, 0, 0, 0xFF, 0xBF);
            func_0208a7d8(arg0 + 0x2C0, 0);
            func_0208a888(arg0 + 0x2C0, 0.5f, 5.0f);
            func_020274f4(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 1;
            break;
        case 1:
            func_01ff9878(spC);
            func_01ff9880(spC, &data_ov043_02200cd0, &data_ov043_02200cbc);
            var_r10 = 0;
            do {
                func_020847b0(&data_02101a58, 6, var_r10, *((M2C_UNK *) ((s8 *) &data_ov043_02200d58 + (var_r10 * 4))), 0,
                              spC);
                func_02084d10(&data_02101a58, 6, var_r10, -1, -1);
                var_r10 = (s32) (s16) (var_r10 + 1);
            } while (var_r10 < 2);
            func_01ff98f8(spC);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 2;
            func_01ff987c(spC);
            break;
        case 2:
            func_02027c78(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 3;
            break;
        case 3:
            if (func_02082d64(&data_0210f110, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 5;
            }
            break;
        case 5:
            if (func_02028828(arg0 + 0xC, 5) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
            }
            break;
        case 6:
            func_02027cbc(arg0 + 0xC, 0x3C);
            func_02027530(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 7;
            break;
        case 7:
            if (func_02082d64(&data_0210f110, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 8;
            }
            break;
        case 8:
            var_r9 = 0;
            do {
                func_02085468(&data_02101a58, 6, var_r9, 1, 1);
                func_02084c34(&data_02101a58, 6, var_r9);
                var_r9 = (s32) (s16) (var_r9 + 1);
            } while (var_r9 < 2);
            sp8 = 2;
            break;
    }
    if (func_ov043_02200b90(arg0) != 0) {
        if (func_02098d00(&data_02107b98) != 0) {
            func_0209a500(&data_02113694, 2);
        }
        sp8 = 1;
    }
    return sp8;
}

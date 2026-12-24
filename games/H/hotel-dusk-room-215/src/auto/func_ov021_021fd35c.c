#include "m2c.h"

void func_02064c80();
void func_02026594();
void func_0204d480();
void func_02026bdc();
s32 func_ov021_021fe5dc();
s32 func_0202649c();
s32 func_ov021_021fd67c();
s32 func_ov021_021fdd10();
s32 func_ov021_021fd724();
s32 func_ov021_021fddc0();
void func_02025bf0();
s32 func_0202778c();
s32 func_020264d8();
s32 func_ov021_021ff7c4();
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_020ff97c;

s32 func_ov021_021fd35c(s32 arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 var_r1;
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_02064c80(arg0);
    func_02026594(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x312) != 0) {
        M2C_FIELD(&data_020ff97c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ff97c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x312)           = 0;
        M2C_FIELD(&data_020ff87c, s32 *, 0x5CC) = 0;
        func_0204d480((s32) &data_020ff87c, 1);
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AC);
    switch (temp_r1) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AC) = 5;
            M2C_FIELD(arg0, s16 *, 0x2B0) = 1;
            break;
        case 5:
            if (M2C_FIELD(arg0, s32 *, 0x2B4) == 0) {
                func_02026bdc(arg0 + 0xC, 0x3C);
                if ((func_ov021_021fe5dc(arg0) == 0) && (M2C_FIELD(arg0, s16 *, 0x2B0) != 4)) {
                    func_0202649c(arg0 + 0xC, -1);
                }
            }
            temp_r0                       = M2C_FIELD(arg0, s32 *, 0x2B4) + 1;
            M2C_FIELD(arg0, s32 *, 0x2B4) = temp_r0;
            if (temp_r0 > 0x3C) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = (s16) M2C_FIELD(arg0, s16 *, 0x2B0);
                M2C_FIELD(arg0, s16 *, 0x2B0) = -1;
                M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
            }
            break;
        case 1:
            var_r4 = func_ov021_021fd67c(arg0);
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x2AC) = 5;
            break;
        case 4:
            var_r4 = func_ov021_021fdd10(arg0);
            break;
        case 3:
            var_r4 = func_ov021_021fd724(arg0);
            break;
        case 6:
            var_r4 = func_ov021_021fddc0(arg0);
            break;
    }
    func_02025bf0(arg0 + 0xC);
    if ((func_0202778c(arg0 + 0xC, 5) != 0) && (temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2AC), (temp_r1_2 != 6)) &&
        (temp_r1_2 != 5)) {
        if (temp_r1_2 == 1) {
            M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
            M2C_FIELD(arg0, s16 *, 0x2B0) = -1;
        } else {
            M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
            M2C_FIELD(arg0, s16 *, 0x2B0) = 4;
        }
        M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
        func_020264d8(arg0 + 0xC, -1);
    }
    if (func_ov021_021ff7c4(arg0) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}

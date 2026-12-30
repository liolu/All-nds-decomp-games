#include "m2c.h"

void func_02065134();
void func_02026674();
void func_0204d900();
void func_02026cbc();
s32 func_ov021_021fe65c();
s32 func_0202657c();
s32 func_ov021_021fd6fc();
s32 func_ov021_021fdd90();
s32 func_ov021_021fd7a4();
s32 func_ov021_021fde40();
void func_02025cd0();
s32 func_0202786c();
s32 func_020265b8();
s32 func_ov021_021ff844();
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_020ffe7c;

s32 func_ov021_021fd3dc(s32 arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 var_r1;
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_02065134(arg0);
    func_02026674(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x312) != 0) {
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x312)           = 0;
        M2C_FIELD(&data_020ffd7c, s32 *, 0x5CC) = 0;
        func_0204d900((s32) &data_020ffd7c, 1);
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
                func_02026cbc(arg0 + 0xC, 0x3C);
                if ((func_ov021_021fe65c(arg0) == 0) && (M2C_FIELD(arg0, s16 *, 0x2B0) != 4)) {
                    func_0202657c(arg0 + 0xC, -1);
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
            var_r4 = func_ov021_021fd6fc(arg0);
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x2AC) = 5;
            break;
        case 4:
            var_r4 = func_ov021_021fdd90(arg0);
            break;
        case 3:
            var_r4 = func_ov021_021fd7a4(arg0);
            break;
        case 6:
            var_r4 = func_ov021_021fde40(arg0);
            break;
    }
    func_02025cd0(arg0 + 0xC);
    if ((func_0202786c(arg0 + 0xC, 5) != 0) && (temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2AC), (temp_r1_2 != 6)) &&
        (temp_r1_2 != 5)) {
        if (temp_r1_2 == 1) {
            M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
            M2C_FIELD(arg0, s16 *, 0x2B0) = -1;
        } else {
            M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
            M2C_FIELD(arg0, s16 *, 0x2B0) = 4;
        }
        M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
        func_020265b8(arg0 + 0xC, -1);
    }
    if (func_ov021_021ff844(arg0) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}

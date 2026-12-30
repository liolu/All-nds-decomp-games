#include "m2c.h"

void func_02065b70();
void func_020275ec();
void func_0204e0e8();
void func_02027c78();
s32 func_ov021_02201b24();
s32 func_020274f4();
s32 func_ov021_02200bc4();
s32 func_ov021_02201258();
s32 func_ov021_02200c6c();
s32 func_ov021_02201308();
void func_02026bf4();
s32 func_02028828();
s32 func_02027530();
s32 func_ov021_02202d0c();
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02102e5c;

s32 func_ov021_022008a4(s32 arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 var_r1;
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_02065b70(arg0);
    func_020275ec(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x312) != 0) {
        M2C_FIELD(&data_02102e5c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_02102e5c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x312)           = 0;
        M2C_FIELD(&data_02102d5c, s32 *, 0x5CC) = 0;
        func_0204e0e8((s32) &data_02102d5c, 1);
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
                func_02027c78(arg0 + 0xC, 0x3C);
                if ((func_ov021_02201b24(arg0) == 0) && (M2C_FIELD(arg0, s16 *, 0x2B0) != 4)) {
                    func_020274f4(arg0 + 0xC, -1);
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
            var_r4 = func_ov021_02200bc4(arg0);
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x2AC) = 5;
            break;
        case 4:
            var_r4 = func_ov021_02201258(arg0);
            break;
        case 3:
            var_r4 = func_ov021_02200c6c(arg0);
            break;
        case 6:
            var_r4 = func_ov021_02201308(arg0);
            break;
    }
    func_02026bf4(arg0 + 0xC);
    if ((func_02028828(arg0 + 0xC, 5) != 0) && (temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2AC), (temp_r1_2 != 6)) &&
        (temp_r1_2 != 5)) {
        if (temp_r1_2 == 1) {
            M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
            M2C_FIELD(arg0, s16 *, 0x2B0) = -1;
        } else {
            M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
            M2C_FIELD(arg0, s16 *, 0x2B0) = 4;
        }
        M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
        func_02027530(arg0 + 0xC, -1);
    }
    if (func_ov021_02202d0c(arg0) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}

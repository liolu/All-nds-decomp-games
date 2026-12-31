#include "m2c.h"

void func_ov001_021c5c2c();
void func_ov001_021c5d50(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r2_5;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r2;

    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        return;
    }
    if (arg2 == 0) {
        temp_r2 = M2C_FIELD(arg1, s32 *, 4);
        if (temp_r2 > 0) {
            temp_r3 = M2C_FIELD(arg1, s32 *, 8) + M2C_FIELD(arg1, s32 *, 0xC);
            M2C_FIELD(arg1, s32 *, 8) = temp_r3;
            temp_r2_2 = M2C_FIELD(arg1, s32 *, 4) + temp_r3;
            M2C_FIELD(arg1, s32 *, 4) = temp_r2_2;
            if (temp_r2_2 >= 0x8000) {
                M2C_FIELD(arg1, s32 *, 4) = 0x8000;
            }
        } else if (temp_r2 < 0) {
            temp_r3_2 = M2C_FIELD(arg1, s32 *, 8) + M2C_FIELD(arg1, s32 *, 0xC);
            M2C_FIELD(arg1, s32 *, 8) = temp_r3_2;
            temp_r2_3 = M2C_FIELD(arg1, s32 *, 4) + temp_r3_2;
            M2C_FIELD(arg1, s32 *, 4) = temp_r2_3;
            if (temp_r2_3 > 0) {
                M2C_FIELD(arg1, s32 *, 4) = 0;
                M2C_FIELD(arg1, s32 *, 0) = 0;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) + M2C_FIELD(arg1, s32 *, 4));
        return;
    }
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + M2C_FIELD(arg1, s32 *, 0xC));
    temp_r3_3 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_r3_3 > 0) {
        temp_r2_4 = temp_r3_3 + M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 4) = temp_r2_4;
        if (temp_r2_4 <= 0) {
            M2C_FIELD(arg1, s32 *, 4) = 0;
            M2C_FIELD(arg1, s32 *, 0) = 0;
        }
        func_ov001_021c5c2c(arg0, 8, M2C_FIELD(arg1, s32 *, 4));
        return;
    }
    if (temp_r3_3 >= 0) {
        return;
    }
    temp_r2_5 = temp_r3_3 + M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg1, s32 *, 4) = temp_r2_5;
    if (temp_r2_5 >= 0) {
        M2C_FIELD(arg1, s32 *, 4) = 0;
        M2C_FIELD(arg1, s32 *, 0) = 0;
    }
    var_r2 = M2C_FIELD(arg1, s32 *, 4);
    if (var_r2 < 0) {
        var_r2 = 0 - var_r2;
    }
    func_ov001_021c5c2c(arg0, 4, var_r2);
}

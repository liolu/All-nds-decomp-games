#include "m2c.h"

M2C_UNK func_0203ef50();            /* extern */
extern M2C_UNK data_021c1500;

void func_02055d74(void *arg0, M2C_UNK arg1) {
    s8 temp_r2;
    s8 temp_r2_2;
    s8 temp_r2_3;
    s8 temp_r2_4;
    s8 temp_r2_5;
    s8 temp_r2_6;

    if (M2C_FIELD(M2C_FIELD(&data_021c1500, void **, 8), s32 *, 0x794) != 0) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, s8 *, 0xC7);
    switch (temp_r2) {
        default:
        /* fallthrough */
        case 0:
            temp_r2_2 = M2C_FIELD(arg0, s8 *, 0xC5);
            if ((s32) temp_r2_2 >= 0x50) {
                M2C_FIELD(arg0, s8 *, 0xC6) = 0x12;
                func_0203ef50(arg1, 8);
                return;
            }
            if ((s32) temp_r2_2 >= 0x3C) {
                M2C_FIELD(arg0, s8 *, 0xC6) = 0x12;
                func_0203ef50(arg1, 8);
                return;
            }
            if ((s32) temp_r2_2 >= 0x28) {
                M2C_FIELD(arg0, s8 *, 0xC6) = 0x13;
                func_0203ef50(arg1, 0xB);
                return;
            }
            if ((s32) temp_r2_2 >= 0x14) {
                M2C_FIELD(arg0, s8 *, 0xC6) = 0x12;
                func_0203ef50(arg1, 8);
                return;
            }
            M2C_FIELD(arg0, s8 *, 0xC6) = temp_r2_2;
            func_0203ef50(arg1, 5);
            return;
        case 1:
            temp_r2_3 = M2C_FIELD(arg0, s8 *, 0xC5);
            if ((s32) temp_r2_3 >= 0x50) {
                M2C_FIELD(arg0, s8 *, 0xC6) = 0x27;
                func_0203ef50(arg1, 8);
                return;
            }
            if ((s32) temp_r2_3 >= 0x3C) {
                M2C_FIELD(arg0, s8 *, 0xC6) = 0x27;
                func_0203ef50(arg1, 8);
                return;
            }
            if ((s32) temp_r2_3 >= 0x28) {
                M2C_FIELD(arg0, s8 *, 0xC6) = 0x26;
                func_0203ef50(arg1, 0xA);
                return;
            }
            if ((s32) temp_r2_3 >= 0x14) {
                M2C_FIELD(arg0, s8 *, 0xC6) = temp_r2_3;
                func_0203ef50(arg1, 5);
                return;
            }
            M2C_FIELD(arg0, s8 *, 0xC6) = 0x26;
            func_0203ef50(arg1, 0xA);
            return;
        case 2:
            temp_r2_4 = M2C_FIELD(arg0, s8 *, 0xC5);
            if ((s32) temp_r2_4 >= 0x50) {
                M2C_FIELD(arg0, s8 *, 0xC6) = 0x3B;
                func_0203ef50(arg1, 8);
                return;
            }
            if ((s32) temp_r2_4 >= 0x3C) {
                M2C_FIELD(arg0, s8 *, 0xC6) = 0x3B;
                func_0203ef50(arg1, 8);
                return;
            }
            if ((s32) temp_r2_4 >= 0x28) {
                M2C_FIELD(arg0, s8 *, 0xC6) = temp_r2_4;
                func_0203ef50(arg1, 5);
                return;
            }
            M2C_FIELD(arg0, s8 *, 0xC6) = 0x3B;
            func_0203ef50(arg1, 8);
            return;
        case 3:
            temp_r2_5 = M2C_FIELD(arg0, s8 *, 0xC5);
            if ((s32) temp_r2_5 >= 0x50) {
                M2C_FIELD(arg0, s8 *, 0xC6) = 0x4F;
                func_0203ef50(arg1, 8);
                return;
            }
            if ((s32) temp_r2_5 >= 0x3C) {
                M2C_FIELD(arg0, s8 *, 0xC6) = temp_r2_5;
                func_0203ef50(arg1, 5);
                return;
            }
            M2C_FIELD(arg0, s8 *, 0xC6) = 0x4F;
            func_0203ef50(arg1, 8);
            return;
        case 4:
            temp_r2_6 = M2C_FIELD(arg0, s8 *, 0xC5);
            if ((s32) temp_r2_6 >= 0x50) {
                M2C_FIELD(arg0, s8 *, 0xC6) = temp_r2_6;
                func_0203ef50(arg1, 5);
                return;
            }
            if ((s32) temp_r2_6 >= 0x3C) {
                M2C_FIELD(arg0, s8 *, 0xC6) = 0x63;
                func_0203ef50(arg1, 0xA);
                return;
            }
            M2C_FIELD(arg0, s8 *, 0xC6) = 0x62;
            func_0203ef50(arg1, 0xA);
            return;
    }
}

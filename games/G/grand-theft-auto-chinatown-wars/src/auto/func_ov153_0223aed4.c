/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205a228();         /* extern */
M2C_UNK func_ov153_02238a14();        /* extern */
M2C_UNK func_ov153_02238adc();        /* extern */
M2C_UNK func_ov153_0223a214();                /* extern */
M2C_UNK func_ov153_0223a608();      /* extern */
M2C_UNK func_ov153_0223a81c();        /* extern */
extern M2C_UNK data_021e1a3c;
extern s32 data_027e02cc;

void func_ov153_0223aed4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r2_2;
    s32 temp_r3;
    void *temp_r4;
    void *temp_r7;
    void *temp_r7_2;
    void *var_r6;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if ((M2C_FIELD(arg0, s32 *, 0) == 0xB) || (M2C_FIELD(arg0, s32 *, 0) == 0xE)) {
        var_r6 = M2C_FIELD(temp_r4, void **, 0x2B4);
    } else {
        var_r6 = M2C_FIELD(arg0, void **, 4);
    }
    if (var_r6 != NULL) {
        temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x2E8);
        if (temp_r1 == 4) {
            temp_r7 = M2C_FIELD(var_r6, void **, 0x84);
            temp_r3 = M2C_FIELD(temp_r7, s32 *, 0);
            if (temp_r3 == 1) {
                func_ov153_0223a608(temp_r4, M2C_FIELD(temp_r7, s32 *, 4), -1);
                temp_r0 = M2C_FIELD(arg0, s32 *, 8);
                if (((temp_r0 <= 0xBE) || (temp_r0 >= 0xDE)) && (M2C_FIELD(arg0, s32 *, 0) != 0xB)) {

                } else {
                    func_ov153_0223a81c(temp_r4, temp_r7);
                }
            } else {
                if ((((s32) M2C_FIELD(arg0, s32 *, 8) < 0x19) ||
                     ((M2C_FIELD(temp_r4, void **, 0x2D4) == var_r6) && (temp_r3 == 0))) &&
                    (M2C_FIELD(arg0, s32 *, 0) != 0xE)) {
                    M2C_FIELD(temp_r4, s8 *, 0x8E0) = 1;
                }
                M2C_FIELD(temp_r4, void **, 0x2D4) = var_r6;
                if (M2C_FIELD(temp_r7, s32 *, 0) == 2) {
                    M2C_FIELD(temp_r4, s8 *, 0x8E0) = 0;
                    func_ov153_0223a608(temp_r4, -1, M2C_FIELD(temp_r7, s32 *, 4));
                    temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
                    if (((temp_r0_2 > 0xBE) && (temp_r0_2 < 0xDE)) || (M2C_FIELD(arg0, s32 *, 0) == 0xB)) {
                        func_ov153_0223a81c(temp_r4, temp_r7);
                    }
                    M2C_FIELD(temp_r4, s8 *, 0x9D8) = 1;
                } else {
                    func_ov153_0223a608(temp_r4, -1, -1);
                    M2C_FIELD(temp_r4, s8 *, 0x9D8) = 0;
                }
                temp_r0_3 = M2C_FIELD(temp_r7, s32 *, 4);
                if ((M2C_FIELD(temp_r4, s32 *, 0x738) != temp_r0_3) ||
                    (M2C_FIELD(temp_r4, s32 *, 0x73C) != M2C_FIELD(temp_r7, s32 *, 8))) {
                    M2C_FIELD(temp_r4, s32 *, 0x738) = temp_r0_3;
                    temp_r2_2                        = M2C_FIELD(temp_r7, s32 *, 8);
                    if (M2C_FIELD(temp_r4, s32 *, 0x73C) != temp_r2_2) {
                        M2C_FIELD(temp_r4, s32 *, 0x73C) = temp_r2_2;
                        if (M2C_FIELD(temp_r4, s32 *, 0x744) == 0) {
                            func_ov153_0223a214(temp_r4);
                            M2C_FIELD(temp_r4, s32 *, 0x2E4) = 0x10;
                            M2C_FIELD(temp_r4, s32 *, 0x2E0) = (s32) data_027e02cc;
                            return;
                        }
                        M2C_FIELD(temp_r4, s32 *, 0x2E4) = 0x11;
                        M2C_FIELD(temp_r4, s32 *, 0x2E0) = (s32) data_027e02cc;
                    }
                }
            }
        } else {
            temp_r7_2 = M2C_FIELD(var_r6, void **, 0x84);
            if (temp_r7_2 != (void *) -1) {
                if (M2C_FIELD(arg0, s32 *, 0) != 0xB) {
                    temp_r0_4 = M2C_FIELD(arg0, s32 *, 8);
                    if ((temp_r0_4 <= 0xC8) || (temp_r0_4 >= 0xE4) || ((u32) (temp_r1 - 1) > 1U)) {
                        func_0205a228(temp_r4 + 0x1C0, var_r6, 1);
                        goto block_36;
                    }
                } else {
                block_36:
                    M2C_FIELD(temp_r4, void **, 0x2D4) = var_r6;
                    if (M2C_FIELD(temp_r4, s32 *, 0x2E8) == 3) {
                        func_ov153_02238adc(temp_r4, temp_r7_2);
                        return;
                    }
                    func_ov153_02238a14(temp_r4, M2C_FIELD(var_r6, void **, 0x84));
                }
            }
        }
    }
}

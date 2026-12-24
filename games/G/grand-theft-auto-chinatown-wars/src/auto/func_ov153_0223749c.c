/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();      /* extern */
extern M2C_UNK data_027e0118;

void func_ov153_0223749c(void *arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 sp4;
    u32 var_r4;
    u32 var_r4_2;
    u8 temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *var_r0;
    void *var_r5;
    void *var_r5_2;

    var_r4 = 0;
    sp0    = arg0;
    sp4    = arg1;
    var_r5 = arg0;
    do {
        temp_r1 = M2C_FIELD(var_r5, void **, 0x74C);
        if (temp_r1 != NULL) {
            temp_r0 = M2C_FIELD(temp_r1, u8 *, 0x14);
            if (temp_r0 == 2) {
                var_r0 = M2C_FIELD(temp_r1, void **, 0x2C);
            } else if (temp_r0 == 3) {
                var_r0 = M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x2C), void **, 0xC);
            } else {
                var_r0 = NULL;
            }
            if (var_r0 != NULL) {
                func_02007ac4(&data_027e0118, temp_r1, 1);
            } else {
                func_02007ac4(&data_027e0118, temp_r1, 0);
            }
            M2C_FIELD(var_r5, void **, 0x74C) = NULL;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 8U);
    temp_r1_2 = M2C_FIELD(sp0, void **, 0x778);
    if (temp_r1_2 != NULL) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(sp0, void **, 0x778) = NULL;
    }
    if (sp4 != 0) {
        var_r4_2 = 0;
        var_r5_2 = sp0;
        do {
            temp_r1_3 = M2C_FIELD(var_r5_2, void **, 0x784);
            if (temp_r1_3 != NULL) {
                func_02007ac4(&data_027e0118, temp_r1_3, 0);
                M2C_FIELD(var_r5_2, void **, 0x784) = NULL;
            }
            var_r4_2 += 1;
            var_r5_2 += 0xC;
        } while (var_r4_2 < 0x1DU);
        temp_r1_4 = M2C_FIELD(sp0, void **, 0x780);
        if (temp_r1_4 != NULL) {
            func_02007ac4(&data_027e0118, temp_r1_4, 0);
            M2C_FIELD(sp0, void **, 0x780) = NULL;
        }
    }
}

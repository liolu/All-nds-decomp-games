/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020a2904;
extern M2C_UNK func_0207c414;
extern M2C_UNK func_0207c468;

void func_02035f1c(void *arg0) {
    void *temp_r0;
    void *temp_r0_10;
    void *temp_r0_11;
    void *temp_r0_12;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r0_8;
    void *temp_r0_9;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x14) > 0) || (M2C_FIELD(arg0, u8 *, 0x19) == 0)) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xB0) == 0) {
        temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), void **, 0xD0);
        if (M2C_FIELD(temp_r4, s32 *, 0xE8) != M2C_FIELD(temp_r4, s32 *, 0x68)) {
            temp_r0 = func_0206ab28(8);
            if (temp_r0 != NULL) {
                M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a2904;
                M2C_FIELD(temp_r0, s8 *, 4)       = 0;
            }
            temp_r0_2 = func_0206ab28(0xC);
            if (temp_r0_2 != NULL) {
                M2C_FIELD(temp_r0_2, void **, 8) = temp_r0;
            }
            M2C_FIELD(temp_r0_2, void **, 0)                      = (void *) M2C_FIELD(temp_r4, void **, 8);
            M2C_FIELD(temp_r0_2, void **, 4)                      = (void *) (temp_r4 + 8);
            M2C_FIELD(M2C_FIELD(temp_r4, void **, 8), void **, 4) = temp_r0_2;
            M2C_FIELD(temp_r4, void **, 8)                        = temp_r0_2;
        } else {
            M2C_FIELD(temp_r4, M2C_UNK **, 0xF0) = &func_0207c414;
        }
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), void **, 0xD0);
        if (M2C_FIELD(temp_r5, s32 *, 0xE8) != M2C_FIELD(temp_r5, s32 *, 0x68)) {
            temp_r0_3 = func_0206ab28(8);
            if (temp_r0_3 != NULL) {
                M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_020a2904;
                M2C_FIELD(temp_r0_3, s8 *, 4)       = 0;
            }
            temp_r0_4 = func_0206ab28(0xC);
            if (temp_r0_4 != NULL) {
                M2C_FIELD(temp_r0_4, void **, 8) = temp_r0_3;
            }
            M2C_FIELD(temp_r0_4, void **, 0)                      = (void *) M2C_FIELD(temp_r5, void **, 8);
            M2C_FIELD(temp_r0_4, void **, 4)                      = (void *) (temp_r5 + 8);
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 8), void **, 4) = temp_r0_4;
            M2C_FIELD(temp_r5, void **, 8)                        = temp_r0_4;
            return;
        }
        M2C_FIELD(temp_r5, M2C_UNK **, 0xF0) = &func_0207c414;
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x9C) != 0) {
        temp_r4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), void **, 0xD0);
        if (M2C_FIELD(temp_r4_2, s32 *, 0xE8) != M2C_FIELD(temp_r4_2, s32 *, 0x68)) {
            temp_r0_5 = func_0206ab28(8);
            if (temp_r0_5 != NULL) {
                M2C_FIELD(temp_r0_5, M2C_UNK **, 0) = &data_020a2904;
                M2C_FIELD(temp_r0_5, s8 *, 4)       = 1;
            }
            temp_r0_6 = func_0206ab28(0xC);
            if (temp_r0_6 != NULL) {
                M2C_FIELD(temp_r0_6, void **, 8) = temp_r0_5;
            }
            M2C_FIELD(temp_r0_6, void **, 0)                        = (void *) M2C_FIELD(temp_r4_2, void **, 8);
            M2C_FIELD(temp_r0_6, void **, 4)                        = (void *) (temp_r4_2 + 8);
            M2C_FIELD(M2C_FIELD(temp_r4_2, void **, 8), void **, 4) = temp_r0_6;
            M2C_FIELD(temp_r4_2, void **, 8)                        = temp_r0_6;
        } else {
            M2C_FIELD(temp_r4_2, M2C_UNK **, 0xF0) = &func_0207c468;
        }
        temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), void **, 0xD0);
        if (M2C_FIELD(temp_r5_2, s32 *, 0xE8) != M2C_FIELD(temp_r5_2, s32 *, 0x68)) {
            temp_r0_7 = func_0206ab28(8);
            if (temp_r0_7 != NULL) {
                M2C_FIELD(temp_r0_7, M2C_UNK **, 0) = &data_020a2904;
                M2C_FIELD(temp_r0_7, s8 *, 4)       = 0;
            }
            temp_r0_8 = func_0206ab28(0xC);
            if (temp_r0_8 != NULL) {
                M2C_FIELD(temp_r0_8, void **, 8) = temp_r0_7;
            }
            M2C_FIELD(temp_r0_8, void **, 0)                        = (void *) M2C_FIELD(temp_r5_2, void **, 8);
            M2C_FIELD(temp_r0_8, void **, 4)                        = (void *) (temp_r5_2 + 8);
            M2C_FIELD(M2C_FIELD(temp_r5_2, void **, 8), void **, 4) = temp_r0_8;
            M2C_FIELD(temp_r5_2, void **, 8)                        = temp_r0_8;
            return;
        }
        M2C_FIELD(temp_r5_2, M2C_UNK **, 0xF0) = &func_0207c414;
        return;
    }
    temp_r4_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), void **, 0xD0);
    if (M2C_FIELD(temp_r4_3, s32 *, 0xE8) != M2C_FIELD(temp_r4_3, s32 *, 0x68)) {
        temp_r0_9 = func_0206ab28(8);
        if (temp_r0_9 != NULL) {
            M2C_FIELD(temp_r0_9, M2C_UNK **, 0) = &data_020a2904;
            M2C_FIELD(temp_r0_9, s8 *, 4)       = 1;
        }
        temp_r0_10 = func_0206ab28(0xC);
        if (temp_r0_10 != NULL) {
            M2C_FIELD(temp_r0_10, void **, 8) = temp_r0_9;
        }
        M2C_FIELD(temp_r0_10, void **, 0)                       = (void *) M2C_FIELD(temp_r4_3, void **, 8);
        M2C_FIELD(temp_r0_10, void **, 4)                       = (void *) (temp_r4_3 + 8);
        M2C_FIELD(M2C_FIELD(temp_r4_3, void **, 8), void **, 4) = temp_r0_10;
        M2C_FIELD(temp_r4_3, void **, 8)                        = temp_r0_10;
    } else {
        M2C_FIELD(temp_r4_3, M2C_UNK **, 0xF0) = &func_0207c468;
    }
    temp_r5_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), void **, 0xD0);
    if (M2C_FIELD(temp_r5_3, s32 *, 0xE8) != M2C_FIELD(temp_r5_3, s32 *, 0x68)) {
        temp_r0_11 = func_0206ab28(8);
        if (temp_r0_11 != NULL) {
            M2C_FIELD(temp_r0_11, M2C_UNK **, 0) = &data_020a2904;
            M2C_FIELD(temp_r0_11, s8 *, 4)       = 0;
        }
        temp_r0_12 = func_0206ab28(0xC);
        if (temp_r0_12 != NULL) {
            M2C_FIELD(temp_r0_12, void **, 8) = temp_r0_11;
        }
        M2C_FIELD(temp_r0_12, void **, 0)                       = (void *) M2C_FIELD(temp_r5_3, void **, 8);
        M2C_FIELD(temp_r0_12, void **, 4)                       = (void *) (temp_r5_3 + 8);
        M2C_FIELD(M2C_FIELD(temp_r5_3, void **, 8), void **, 4) = temp_r0_12;
        M2C_FIELD(temp_r5_3, void **, 8)                        = temp_r0_12;
        return;
    }
    M2C_FIELD(temp_r5_3, M2C_UNK **, 0xF0) = &func_0207c414;
}

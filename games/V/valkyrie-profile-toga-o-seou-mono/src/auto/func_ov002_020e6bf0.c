/* compiler: 2.0/sp2p2 -O4,s */
#include "m2c.h"

void func_0204f954();
void func_ov002_020e6bf0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_3;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 var_r0;
    s32 var_r4;
    s32 var_r7;
    void **temp_r0_15;
    void **temp_r0_2;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;

    var_r7 = 0;
    do {
        temp_r0 = ((s32 *) ((s8 *) arg0 + 0x15C))[var_r7];
        if (temp_r0 != 0) {
            func_0204f954(temp_r0);
            temp_r0_2 = ((void ***) ((s8 *) arg0 + 0x15C))[var_r7];
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x1C)(temp_r0_2, 0);
            ((s32 *) ((s8 *) arg0 + 0x15C))[var_r7] = 0;
        }
        temp_r0_3 = ((s32 *) ((s8 *) arg0 + 0x16C))[var_r7];
        if (temp_r0_3 != 0) {
            func_0204f954(temp_r0_3);
            temp_r0_4 = ((void ***) ((s8 *) arg0 + 0x16C))[var_r7];
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, s32), 0x1C)(temp_r0_4, 0);
            ((s32 *) ((s8 *) arg0 + 0x16C))[var_r7] = 0;
        }
        var_r7 += 1;
    } while (var_r7 < 4);
    temp_r0_5 = M2C_FIELD(arg0, void ***, 0x17C);
    if (temp_r0_5 != 0) {
        M2C_FIELD(*temp_r0_5, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_5, 0);
        M2C_FIELD(arg0, void ***, 0x17C) = NULL;
    }
    temp_r0_6 = M2C_FIELD(arg0, void ***, 0x180);
    if (temp_r0_6 != 0) {
        M2C_FIELD(*temp_r0_6, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_6, 0);
        M2C_FIELD(arg0, void ***, 0x180) = NULL;
    }
    temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x184);
    if (temp_r0_7 != 0) {
        func_0204f954(temp_r0_7);
        temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x184);
        M2C_FIELD(*(M2C_UNK *) temp_r0_8, M2C_UNK(**)(s32, M2C_UNK), 0x1C)(temp_r0_8, 0);
        M2C_FIELD(arg0, s32 *, 0x184) = 0;
    }
    temp_r0_9 = M2C_FIELD(arg0, s32 *, 0x188);
    if (temp_r0_9 != 0) {
        func_0204f954(temp_r0_9);
        temp_r0_10 = M2C_FIELD(arg0, s32 *, 0x188);
        M2C_FIELD(*(M2C_UNK *) temp_r0_10, M2C_UNK(**)(s32, M2C_UNK), 0x1C)(temp_r0_10, 0);
        M2C_FIELD(arg0, s32 *, 0x188) = 0;
    }
    temp_r0_11 = M2C_FIELD(arg0, s32 *, 0x18C);
    if (temp_r0_11 != 0) {
        func_0204f954(temp_r0_11);
        temp_r0_12 = M2C_FIELD(arg0, s32 *, 0x18C);
        M2C_FIELD(*(M2C_UNK *) temp_r0_12, M2C_UNK(**)(s32, M2C_UNK), 0x1C)(temp_r0_12, 0);
        M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    }
    temp_r0_13 = M2C_FIELD(arg0, s32 *, 0x190);
    if (temp_r0_13 != 0) {
        func_0204f954(temp_r0_13);
        temp_r0_14 = M2C_FIELD(arg0, s32 *, 0x190);
        M2C_FIELD(*(M2C_UNK *) temp_r0_14, M2C_UNK(**)(s32, M2C_UNK), 0x1C)(temp_r0_14, 0);
        M2C_FIELD(arg0, s32 *, 0x190) = 0;
    }
    var_r4 = 0;
    do {
        var_r0 = ((s32 *) ((s8 *) arg0 + 0x194))[var_r4];
        if (var_r0 != 0) {
            func_0204f954(var_r0);
            temp_r0_15 = ((void ***) ((s8 *) arg0 + 0x194))[var_r4];
            M2C_FIELD(*temp_r0_15, M2C_UNK(**)(void **, s32), 0x1C)(temp_r0_15, 0);
            var_r0                          = arg0 + (var_r4 * 4);
            M2C_FIELD(var_r0, s32 *, 0x194) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 2);
}

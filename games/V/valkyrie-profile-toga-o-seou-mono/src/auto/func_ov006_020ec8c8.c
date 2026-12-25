/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204e454();
void func_0204e410();
void func_0204f954();
void func_ov006_020ec8c8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            temp_r0 = M2C_FIELD(temp_r5, s32 *, 4);
            if (temp_r0 != 0) {
                func_0204e454(temp_r0);
                M2C_FIELD(temp_r5, s32 *, 4) = 0;
            }
            temp_r0_2 = M2C_FIELD(temp_r5, s32 *, 8);
            if (temp_r0_2 != 0) {
                func_0204e410(temp_r0_2);
                M2C_FIELD(temp_r5, s32 *, 8) = 0;
            }
            M2C_FIELD(temp_r5, s32 *, 0) = 0;
            func_0204e410(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r0_3 != 0) {
        func_0204f954(temp_r0_3);
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x48);
        M2C_FIELD(*(M2C_UNK *) temp_r0_4, M2C_UNK(**)(s32, M2C_UNK), 0x1C)(temp_r0_4, 0);
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r0_5 != 0) {
        func_0204e454(temp_r0_5);
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r0_6 != 0) {
        func_0204e454(temp_r0_6);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r0_7 != 0) {
        func_0204e454(temp_r0_7);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r0_8 != 0) {
        func_0204e454(temp_r0_8);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    temp_r0_9 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r0_9 != 0) {
        func_0204e454(temp_r0_9);
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    temp_r0_10 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r0_10 == 0) {
        return;
    }
    func_0204e454(temp_r0_10);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}

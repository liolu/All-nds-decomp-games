/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0203f110();
extern M2C_UNK data_0209a514;
extern M2C_UNK data_0209a520;
extern M2C_UNK data_0209a53c;
extern M2C_UNK data_0209a548;
extern M2C_UNK data_0209a568;
extern M2C_UNK data_0209a574;

void func_0203f92c(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK (*temp_r2_2)(s32, M2C_UNK);
    M2C_UNK (*temp_r2_3)(s32, M2C_UNK);
    M2C_UNK (*temp_r2_4)(s32, M2C_UNK);
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r8;
    s32 temp_r8_2;

    if (arg0 == 0) {
        func_0203f110(&data_0209a514, &data_0209a520);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0203f110(&data_0209a53c, &data_0209a548);
        return;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r5 == 0) {
        func_0203f110(&data_0209a568, &data_0209a574);
        return;
    }
    temp_r2 = M2C_FIELD(arg2, s32 *, 4);
    if (temp_r2 <= 0) {
        return;
    }
    temp_r4 = M2C_FIELD(arg2, s32 *, 0);
    if (temp_r4 == 0) {
        return;
    }
    if (arg1 == 0) {
        temp_r8 = (((M2C_FIELD(arg0, s32 *, 0x14) + temp_r5) - temp_r2) % (temp_r5));
        if (temp_r8 == ((temp_r4 - M2C_FIELD(arg0, s32 *, 0x1C)) % (temp_r5))) {
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r8;
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg2, s32 *, 4));
        } else {
            temp_r2_2 = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK), 0x38);
            if (temp_r2_2 != 0) {
                temp_r2_2(M2C_FIELD(arg0, s32 *, 0x3C), -3);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) - M2C_FIELD(arg2, s32 *, 4));
        return;
    }
    if (arg1 == 1) {
        temp_r8_2 = (((M2C_FIELD(arg0, s32 *, 0x18) + temp_r5) - temp_r2) % (temp_r5));
        if (temp_r8_2 == ((temp_r4 - M2C_FIELD(arg0, s32 *, 0x1C)) % (temp_r5))) {
            M2C_FIELD(arg0, s32 *, 0x18) = temp_r8_2;
            M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg2, s32 *, 4));
        } else {
            temp_r2_3 = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK), 0x38);
            if (temp_r2_3 != 0) {
                temp_r2_3(M2C_FIELD(arg0, s32 *, 0x3C), -3);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(arg2, s32 *, 4));
        return;
    }
    M2C_FIELD(arg2, s32 *, 4) = 0;
    M2C_FIELD(arg2, s32 *, 0) = 0;
    temp_r2_4                 = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK), 0x38);
    if (temp_r2_4 == 0) {
        return;
    }
    temp_r2_4(M2C_FIELD(arg0, s32 *, 0x3C), -3);
}

/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0203f110();
extern M2C_UNK data_0209a448;
extern M2C_UNK data_0209a454;
extern M2C_UNK data_0209a470;
extern M2C_UNK data_0209a47c;
extern M2C_UNK data_0209a49c;
extern M2C_UNK data_0209a4a8;

void func_0203f5dc(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;
    s32 var_r3;
    s32 var_r3_2;

    if (arg0 == 0) {
        func_0203f110(&data_0209a448, &data_0209a454);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0203f110(&data_0209a470, &data_0209a47c);
        return;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r3 == 0) {
        func_0203f110(&data_0209a49c, &data_0209a4a8);
        return;
    }
    if (arg1 == 0) {
        var_r3  = M2C_FIELD(arg0, s32 *, 0x10);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x24) + (temp_r3 - M2C_FIELD(arg0, s32 *, 0x14));
        if (var_r3 >= temp_r0) {
            var_r3 = temp_r0;
        }
        M2C_FIELD(arg3, s32 *, 4) = var_r3;
        if (var_r3 >= arg2) {
            var_r3 = arg2;
        }
        M2C_FIELD(arg3, s32 *, 4) = var_r3;
        M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x14));
        M2C_FIELD(arg0, s32 *, 0x14) =
            ((M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg3, s32 *, 4)) % (M2C_FIELD(arg0, s32 *, 0x20)));
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(arg3, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg3, s32 *, 4));
        return;
    }
    if (arg1 == 1) {
        var_r3_2  = M2C_FIELD(arg0, s32 *, 0xC);
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x24) + (temp_r3 - M2C_FIELD(arg0, s32 *, 0x18));
        if (var_r3_2 >= temp_r0_2) {
            var_r3_2 = temp_r0_2;
        }
        M2C_FIELD(arg3, s32 *, 4) = var_r3_2;
        if (var_r3_2 >= arg2) {
            var_r3_2 = arg2;
        }
        M2C_FIELD(arg3, s32 *, 4) = var_r3_2;
        M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x18));
        M2C_FIELD(arg0, s32 *, 0x18) =
            ((M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg3, s32 *, 4)) % (M2C_FIELD(arg0, s32 *, 0x20)));
        M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg3, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg3, s32 *, 4));
        return;
    }
    M2C_FIELD(arg3, s32 *, 4) = 0;
    M2C_FIELD(arg3, s32 *, 0) = 0;
    temp_r2                   = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK), 0x38);
    if (temp_r2 == 0) {
        return;
    }
    temp_r2(M2C_FIELD(arg0, s32 *, 0x3C), -3);
}

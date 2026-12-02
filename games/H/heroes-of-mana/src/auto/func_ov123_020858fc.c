/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_0207b35c(void *);                /* extern */
s32 func_ov123_02085ae8(M2C_UNK, void *, s32, s32, s32); /* extern */
s32 func_ov123_02085b7c(M2C_UNK, void **, M2C_UNK); /* extern */
M2C_UNK func_ov123_02086078(M2C_UNK, M2C_UNK *);    /* extern */
M2C_UNK func_ov123_02086568(void *, s8 *, M2C_UNK); /* extern */
extern M2C_UNK data_ov123_020db0e8;

s32 func_ov123_020858fc(M2C_UNK arg0, s8 *arg1, s8 *arg2, s8 *arg3, s8 *arg4, s8 *arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                        s32 argA) {
    void *sp4;
    s32 temp_r0;
    s32 var_r0;

    if (((arg1 == NULL) || (*arg1 == 0)) && ((arg3 == NULL) || (*arg3 == 0)) && ((arg4 == NULL) || (*arg4 == 0)) &&
        ((arg5 == NULL) || (*arg5 == 0)) && (arg6 == 0) && ((arg2 == NULL) || (*arg2 == 0))) {
        func_ov123_02086078(arg0, &data_ov123_020db0e8);
        return 2;
    }
    temp_r0 = func_ov123_02085b7c(arg0, &sp4, 1);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == NULL) {
        M2C_FIELD(sp4, s8 *, 0x28) = 0;
    } else {
        func_ov123_02086568(sp4 + 0x28, arg1, 0x1F);
    }
    if (arg2 == NULL) {
        M2C_FIELD(sp4, s8 *, 0x47) = 0;
    } else {
        func_ov123_02086568(sp4 + 0x47, arg2, 0x15);
    }
    if (arg3 == NULL) {
        M2C_FIELD(sp4, s8 *, 0x5C) = 0;
    } else {
        func_ov123_02086568(sp4 + 0x5C, arg3, 0x33);
    }
    func_ov123_0207b35c(sp4 + 0x5C);
    if (arg4 == NULL) {
        M2C_FIELD(sp4, s8 *, 0x8F) = 0;
    } else {
        func_ov123_02086568(sp4 + 0x8F, arg4, 0x1F);
    }
    if (arg5 == NULL) {
        M2C_FIELD(sp4, s8 *, 0xAE) = 0;
    } else {
        func_ov123_02086568(sp4 + 0xAE, arg5, 0x1F);
    }
    M2C_FIELD(sp4, s32 *, 0x130) = arg6;
    if (arg7 < 0) {
        arg7 = 0;
    }
    M2C_FIELD(sp4, s32 *, 0x134) = arg7;
    var_r0                       = func_ov123_02085ae8(arg0, sp4, arg8, arg9, argA);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}

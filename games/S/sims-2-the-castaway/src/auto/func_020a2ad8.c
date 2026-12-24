#include "m2c.h"

M2C_UNK func_0207b3b4(s32, s32);                    /* extern */
s32 func_0207e014(void *, u32);                     /* extern */
M2C_UNK func_0207e05c(void *, u32, s32);            /* extern */
u32 func_0207e094(void *);                          /* extern */
s32 func_0209b9a4(M2C_UNK, s32, s32, s32);          /* extern */
s32 func_0209c278(s32, s32, M2C_UNK *, void *, u32); /* extern */
extern M2C_UNK func_020a2314;

s32 func_020a2ad8(s32 arg0, void *arg1, u32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0_2;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_r1;
    u32 temp_r0;
    void *temp_r1;

    temp_r0 = func_0207e094(arg1);
    if (arg2 > temp_r0) {
        return 0;
    }
    if (func_0207e014(arg1, arg2) != 0) {
        return 1;
    }
    temp_r1 = arg1 + ((M2C_FIELD(arg1, s32 *, 0x38) + arg2) * 4);
    temp_r9 = M2C_FIELD(temp_r1, s32 *, 0x3C);
    if (arg2 < (u32) (temp_r0 - 1)) {
        var_r1 = M2C_FIELD(temp_r1, s32 *, 0x40);
    } else {
        var_r1 = M2C_FIELD(arg1, s32 *, 8);
    }
    temp_r8 = var_r1 - temp_r9;
    if (arg4 == 0) {
        return 0;
    }
    temp_r0_2 = func_0209c278(arg4, temp_r8 + 0x20, &func_020a2314, arg1, arg2);
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (temp_r8 != func_0209b9a4(arg3, temp_r0_2, temp_r8, temp_r9)) {
        return 0;
    }
    func_0207b3b4(temp_r0_2, temp_r8);
    func_0207e05c(arg1, arg2, temp_r0_2);
    return 1;
}

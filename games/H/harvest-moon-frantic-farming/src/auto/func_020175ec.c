#include "m2c.h"

void func_020175ec(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;
    void *temp_r3;
    void *temp_r3_2;
    void *var_r0;

    if (arg0 == NULL) {
        return;
    }
    var_r0 = arg0 - 0x40;
    if (M2C_FIELD(arg0, s32 *, -0x40) == 0x6E6D0008) {
        return;
    }
    temp_r3 = M2C_FIELD(var_r0, void **, 0xC);
    if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, s32 *, 0) == 0x6E6D0008)) {
        M2C_FIELD(var_r0, s32 *, 0)       = 0x6E6D0008;
        M2C_FIELD(temp_r3, void **, 0x10) = (void *) M2C_FIELD(var_r0, void **, 0x10);
        M2C_FIELD(temp_r3, s32 *, 8)      = (s32) (M2C_FIELD(temp_r3, s32 *, 8) + M2C_FIELD(var_r0, s32 *, 8));
        temp_r1                           = M2C_FIELD(var_r0, void **, 0x10);
        var_r0                            = temp_r3;
        M2C_FIELD(temp_r1, void **, 0xC)  = temp_r3;
    }
    temp_r3_2 = M2C_FIELD(var_r0, void **, 0x10);
    if (M2C_FIELD(temp_r3_2, s32 *, 0) == 0x6E6D0008) {
        M2C_FIELD(M2C_FIELD(temp_r3_2, void **, 0x14), void **, 0x18) = (void *) M2C_FIELD(temp_r3_2, void **, 0x18);
        temp_r2                                                       = M2C_FIELD(temp_r3_2, void **, 0x18);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, void **, 0x14) = (void *) M2C_FIELD(temp_r3_2, void **, 0x14);
        }
        M2C_FIELD(var_r0, void **, 0x10) = (void *) M2C_FIELD(temp_r3_2, void **, 0x10);
        M2C_FIELD(var_r0, s32 *, 8)      = (s32) (M2C_FIELD(var_r0, s32 *, 8) + M2C_FIELD(temp_r3_2, s32 *, 8));
        M2C_FIELD(M2C_FIELD(temp_r3_2, void **, 0x10), void **, 0xC) = var_r0;
    }
    if (M2C_FIELD(var_r0, void **, 0x14) != NULL) {
        return;
    }
    M2C_FIELD(var_r0, s32 *, 0)      = 0x6E6D0008;
    M2C_FIELD(var_r0, s32 *, 4)      = 0;
    M2C_FIELD(var_r0, void **, 0x14) = (void *) M2C_FIELD(var_r0, void **, 0x1C);
    temp_r1_2                        = M2C_FIELD(M2C_FIELD(var_r0, void **, 0x1C), void **, 0x18);
    M2C_FIELD(var_r0, void **, 0x18) = temp_r1_2;
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, void **, 0x14) = var_r0;
    }
    M2C_FIELD(M2C_FIELD(var_r0, void **, 0x1C), void **, 0x18) = var_r0;
}

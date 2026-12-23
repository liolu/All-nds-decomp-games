#include "m2c.h"

void **func_0204e330(M2C_UNK);                      /* extern */
M2C_UNK func_0205c510(void **, s32, s32);           /* extern */
M2C_UNK func_0205c69c(void **, s32, s32, s32, s32); /* extern */

void func_0205880c(void *arg0, void *arg1) {
    s32 temp_r1;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void *temp_r0;
    void *temp_r1_2;
    void *temp_r1_3;
    void *var_r4;

    temp_r0 = M2C_FIELD(arg0, void **, 0x20);
    var_r4  = arg1;
    if (temp_r0 == var_r4) {
        return;
    }
    if ((var_r4 != NULL) && (M2C_FIELD(var_r4, u8 *, 0x25) == 0)) {
        var_r4 = NULL;
    }
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            temp_r1                      = M2C_FIELD(temp_r0, s32 *, 4) - 1;
            M2C_FIELD(temp_r0, s32 *, 4) = temp_r1;
            if ((temp_r1 == 0) && (temp_r0 != NULL)) {
                (*(M2C_UNK(**)(void *))(*(u8 **) ((u8 *) temp_r0 + 0) + 4))(((u8 *) temp_r0 + 0));
            }
            M2C_FIELD(arg0, void **, 0x20) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x20) = NULL;
        temp_r0_2                      = M2C_FIELD(arg0, void ***, 0x24);
        if (temp_r0_2 != NULL) {
            if (temp_r0_2 != NULL) {
                (*(M2C_UNK(**)(void *))(*(u8 **) temp_r0_2 + 4))(temp_r0_2);
            }
            M2C_FIELD(arg0, void ***, 0x24) = NULL;
        }
    }
    M2C_FIELD(arg0, void **, 0x20) = var_r4;
    if (var_r4 == NULL) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 8), u8 *, 0x29) != 0) {
        temp_r0_3 = func_0204e330(0x90);
        if (temp_r0_3 != NULL) {
            func_0205c69c(temp_r0_3, M2C_FIELD(var_r4, s32 *, 0x14), M2C_FIELD(var_r4, s32 *, 0x18),
                          M2C_FIELD(var_r4, s32 *, 0x1C), M2C_FIELD(var_r4, s32 *, 0x20));
        }
        M2C_FIELD(arg0, void ***, 0x24) = temp_r0_3;
    } else {
        temp_r0_4 = func_0204e330(0x80);
        if (temp_r0_4 != NULL) {
            func_0205c510(temp_r0_4, M2C_FIELD(var_r4, s32 *, 0x14), M2C_FIELD(var_r4, s32 *, 0x18));
        }
        M2C_FIELD(arg0, void ***, 0x24) = temp_r0_4;
    }
    M2C_FIELD(arg0, u8 *, 0x5F)    = (u8) (M2C_FIELD(arg0, u8 *, 0x5F) & ~4);
    temp_r1_2                      = M2C_FIELD(var_r4, void **, 8);
    M2C_FIELD(arg0, s32 *, 0x28)   = (s32) M2C_FIELD(temp_r1_2, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x2C)   = (s32) M2C_FIELD(temp_r1_2, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x30)   = (s32) M2C_FIELD(temp_r1_2, s32 *, 0x24);
    temp_r1_3                      = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_r1_3, s32 *, 4) = (s32) (M2C_FIELD(temp_r1_3, s32 *, 4) + 1);
}

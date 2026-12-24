#include "m2c.h"

M2C_UNK func_02054850(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_02054d9c(M2C_UNK, s32, M2C_UNK);       /* extern */
extern M2C_UNK data_020bfc00;

void func_02054c90(M2C_UNK arg0, void *arg1, void *arg2) {
    s32 temp_r0;
    void *temp_r0_2;
    void *var_r0;
    void *var_r1;

    func_02054d9c(arg0, M2C_FIELD(arg1, s32 *, 0), 0);
    func_02054850(&data_020bfc00, M2C_FIELD(arg1, s32 *, 0), -1);
    temp_r0                   = M2C_FIELD(arg1, s32 *, 4) - 1;
    M2C_FIELD(arg1, s32 *, 4) = temp_r0;
    if (temp_r0 > 0) {
        return;
    }
    if ((arg2 != NULL) && (var_r0 = M2C_FIELD(arg2, void **, 0), var_r1 = NULL, (var_r0 != NULL))) {
    loop_6:
        if (var_r0 == arg1) {
            temp_r0_2 = M2C_FIELD(var_r0, void **, 0xC);
            if (var_r1 == NULL) {
                M2C_FIELD(arg2, void **, 0) = temp_r0_2;
            } else {
                M2C_FIELD(var_r1, void **, 0xC) = temp_r0_2;
            }
            M2C_FIELD(arg2, s32 *, 4) = (s32) (M2C_FIELD(arg2, s32 *, 4) - 1);
        } else {
            var_r1 = var_r0;
            var_r0 = M2C_FIELD(var_r0, void **, 0xC);
            if (var_r0 != NULL) {
                goto loop_6;
            }
        }
    }
    M2C_FIELD(arg1, s32 *, 0)   = 0;
    M2C_FIELD(arg1, s32 *, 4)   = 0;
    M2C_FIELD(arg1, s32 *, 8)   = 0;
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
}

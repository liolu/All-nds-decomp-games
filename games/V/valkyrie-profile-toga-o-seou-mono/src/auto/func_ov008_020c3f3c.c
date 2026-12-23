#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204e454();                            /* extern */
M2C_UNK func_0204f954();                            /* extern */

void func_ov008_020c3f3c(void *arg0) {
    void **temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            if (M2C_FIELD(temp_r5, s32 *, 4) != 0) {
                func_0204e454();
                M2C_FIELD(temp_r5, s32 *, 4) = 0;
            }
            if (M2C_FIELD(temp_r5, s32 *, 8) != 0) {
                func_0204e410();
                M2C_FIELD(temp_r5, s32 *, 8) = 0;
            }
            M2C_FIELD(temp_r5, s32 *, 0) = 0;
            func_0204e410(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
    if (M2C_FIELD(arg0, void ***, 0x48) != NULL) {
        func_0204f954();
        temp_r0 = M2C_FIELD(arg0, void ***, 0x48);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x48) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        return;
    }
    func_0204e454();
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}

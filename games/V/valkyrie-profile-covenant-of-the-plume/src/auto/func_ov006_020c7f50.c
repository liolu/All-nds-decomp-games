#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204f91c();                      /* extern */
M2C_UNK func_0204f954();                            /* extern */
extern M2C_UNK data_ov006_020edfb0;

void *func_ov006_020c7f50(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov006_020edfb0;
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x50);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x50) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x54);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_2, 0);
        M2C_FIELD(arg0, void ***, 0x54) = NULL;
    }
    if (M2C_FIELD(arg0, void ***, 0x48) != NULL) {
        func_0204f954();
        temp_r0_3 = M2C_FIELD(arg0, void ***, 0x48);
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_3, 0);
        M2C_FIELD(arg0, void ***, 0x48) = NULL;
    }
    if (M2C_FIELD(arg0, void ***, 0x4C) != NULL) {
        func_0204f954();
        temp_r0_4 = M2C_FIELD(arg0, void ***, 0x4C);
        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_4, 0);
        M2C_FIELD(arg0, void ***, 0x4C) = NULL;
    }
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}

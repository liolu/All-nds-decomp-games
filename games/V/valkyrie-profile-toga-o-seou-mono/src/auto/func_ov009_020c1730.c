#include "m2c.h"

M2C_UNK func_0204f970();             /* extern */
M2C_UNK func_02067648();                            /* extern */

void func_ov009_020c1730(void *arg0, M2C_UNK arg1) {
    void **temp_r0;
    void **temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_02067648();
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x18);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x18) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x1C);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_2, 0);
        M2C_FIELD(arg0, void ***, 0x1C) = NULL;
    }
    func_0204f970(arg0, arg1);
}

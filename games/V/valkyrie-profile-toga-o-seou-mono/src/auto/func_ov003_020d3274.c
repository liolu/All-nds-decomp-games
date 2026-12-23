#include "m2c.h"

M2C_UNK func_0204f954();                      /* extern */
M2C_UNK func_0204f970();             /* extern */

void func_ov003_020d3274(void *arg0, M2C_UNK arg1) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x5C);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x5C) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x60);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_2, 0);
        M2C_FIELD(arg0, void ***, 0x60) = NULL;
    }
    func_0204f954(arg0);
    func_0204f970(arg0, arg1);
}

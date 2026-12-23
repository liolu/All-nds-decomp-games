#include "m2c.h"

M2C_UNK func_0204f954();                            /* extern */
M2C_UNK func_0204f970(void *, M2C_UNK);             /* extern */

void func_ov007_020be914(void *arg0, M2C_UNK arg1) {
    void **temp_r0;

    if (M2C_FIELD(arg0, void ***, 0x18) != NULL) {
        func_0204f954();
        temp_r0 = M2C_FIELD(arg0, void ***, 0x18);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x18) = NULL;
    }
    func_0204f970(arg0, arg1);
}

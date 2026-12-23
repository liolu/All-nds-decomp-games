#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204f91c();                      /* extern */
extern M2C_UNK data_ov002_020f40d0;

void *func_ov002_020d5600(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f40d0;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x20);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x20) = NULL;
    }
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}

#include "m2c.h"

M2C_UNK func_0205880c();                            /* extern */

void func_ov009_020c520c(void *arg0, s32 arg1, M2C_UNK arg2) {
    void **temp_r0;

    func_0205880c();
    temp_r0 = M2C_FIELD(arg0, void ***, 0x24);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x10)(temp_r0, arg2);
}

#include "m2c.h"

M2C_UNK func_0207173c(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_02059c50(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 != 0) {
        func_0207173c(temp_r0, 1, arg1);
        func_0207173c(M2C_FIELD(arg0, s32 *, 0x20), 1, arg1);
    }
    func_0207173c(M2C_FIELD(arg0, s32 *, 0x20), 1, arg1);
}

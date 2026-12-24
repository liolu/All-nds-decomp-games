#include "m2c.h"

M2C_UNK func_02090684(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void func_020a782c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r0 == 0) {
        return;
    }
    func_02090684(temp_r0, arg3, arg1, arg2, arg4);
}

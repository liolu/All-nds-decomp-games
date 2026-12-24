#include "m2c.h"

M2C_UNK func_020a0aac(s32, M2C_UNK);                /* extern */
s32 func_020a0b2c(s32, M2C_UNK);                    /* extern */
extern M2C_UNK data_020d61c0;

void func_0202733c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_020d61c0, s32 *, 8);
    if (func_020a0b2c(temp_r4, arg0) != 0) {
        return;
    }
    func_020a0aac(temp_r4, arg0);
}

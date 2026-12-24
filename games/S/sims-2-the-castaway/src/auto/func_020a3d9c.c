#include "m2c.h"

s32 func_020a2934();                                /* extern */
M2C_UNK func_020a37f8(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_020a3a50(s32, u16);                        /* extern */

void func_020a3d9c(void *arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = func_020a2934();
    func_020a37f8(temp_r4, func_020a3a50(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, u16 *, 2)), 0, 1, 0);
}

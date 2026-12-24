#include "m2c.h"

M2C_UNK func_02093bf8(s32, s32);                    /* extern */
s32 func_02093efc();                                /* extern */
s32 func_020a7a78();                                /* extern */
M2C_UNK func_020a8108(void *, M2C_UNK);             /* extern */
s32 func_020aa004(M2C_UNK);                         /* extern */

s32 func_020a806c(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r4;

    if (arg2 == func_020a7a78()) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) ^ 1);
    if (arg2 == 1) {
        func_020a8108(arg0, arg1);
        return;
    }
    temp_r4 = func_020aa004(arg1);
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        return;
    }
    func_02093bf8(temp_r4, func_02093efc());
    return M2C_FIELD(arg0, s32 *, 0x28) = 0;
}

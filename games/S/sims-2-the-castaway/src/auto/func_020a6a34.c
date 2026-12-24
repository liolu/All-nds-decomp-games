#include "m2c.h"

M2C_UNK func_020a6b6c();                            /* extern */
M2C_UNK func_020a6cd8();                            /* extern */
s32 func_020a7a78();                                /* extern */

void func_020a6a34(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (arg2 == func_020a7a78()) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) ^ 1);
    if (arg2 == 1) {
        func_020a6b6c(arg0, arg1);
        return;
    }
    func_020a6cd8(arg0, arg1);
}

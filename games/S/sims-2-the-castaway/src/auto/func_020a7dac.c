#include "m2c.h"

s32 func_020a7a78();                                /* extern */
M2C_UNK func_020a7e48();                            /* extern */
M2C_UNK func_020a7f0c();                            /* extern */

void func_020a7dac(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (arg2 == func_020a7a78()) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) ^ 1);
    if (arg2 == 1) {
        func_020a7e48(arg0, arg1);
        return;
    }
    func_020a7f0c(arg0, arg1);
}

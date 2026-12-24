#include "m2c.h"

M2C_UNK func_020a75a0();                            /* extern */
M2C_UNK func_020a77fc();                            /* extern */
s32 func_020a7a78();                                /* extern */

void func_020a72c4(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;

    if (arg2 == func_020a7a78()) {
        return;
    }
    temp_r0                   = M2C_FIELD(arg0, s32 *, 4) ^ 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (!(temp_r0 & 2)) {
        return;
    }
    if (arg2 == 1) {
        func_020a75a0(arg0, arg1);
        return;
    }
    func_020a77fc(arg0, arg1);
}

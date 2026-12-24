#include "m2c.h"

M2C_UNK func_020a7c30();                            /* extern */
M2C_UNK func_020a7c4c(s32, s32);                    /* extern */

void func_020500fc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        return;
    }
    func_020a7c30();
    func_020a7c4c(M2C_FIELD(arg0, s32 *, 0x34), arg2);
}

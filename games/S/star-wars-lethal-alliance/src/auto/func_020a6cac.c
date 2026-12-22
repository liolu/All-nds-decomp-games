#include "m2c.h"

M2C_UNK func_020a698c();                      /* extern */
s32 func_020a6e34();        /* extern */

void func_020a6cac(M2C_UNK arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 0) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x1C) = func_020a6e34(arg0, arg1, 0);
    func_020a698c(arg1);
}

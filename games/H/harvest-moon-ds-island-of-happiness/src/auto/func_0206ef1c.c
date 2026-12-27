#include "m2c.h"

M2C_UNK func_020571b8();            /* extern */

void func_0206ef1c(void *arg0, M2C_UNK arg1, s32 arg2) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1D8) > 0) {
        return;
    }
    func_020571b8(arg1, 3);
    M2C_FIELD(arg0, s32 *, 0x1D8) = arg2;
}

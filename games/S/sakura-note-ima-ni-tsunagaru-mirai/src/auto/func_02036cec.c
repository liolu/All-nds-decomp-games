#include "m2c.h"

M2C_UNK func_02036b4c();       /* extern */

void func_02036cec(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x234) = arg1;
    func_02036b4c(arg0, arg1, arg0 + 0x1EC, arg0 + 0x1F0);
}

#include "m2c.h"

M2C_UNK func_02014a3c();                    /* extern */

void func_02014a80(void *arg0) {
    func_02014a3c((M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 8)) - 1, M2C_FIELD(arg0, s32 *, 0x10));
}

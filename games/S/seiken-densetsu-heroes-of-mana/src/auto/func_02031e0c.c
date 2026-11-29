#include "m2c.h"

M2C_UNK func_02031ac0(s32);
M2C_UNK func_02031d20(void *, s32, M2C_UNK);

void func_02031e0c(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == NULL) {
        return;
    }
    if (arg3 != 0) {
        func_02031d20(arg0, M2C_FIELD(arg0, s32 *, -4), arg1);
    }
    func_02031ac0(arg0 - arg2);
}

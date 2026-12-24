#include "m2c.h"

M2C_UNK func_02007f00(M2C_UNK, void *, M2C_UNK);    /* extern */

void func_02007eec(M2C_UNK arg0, void *arg1, s32 arg2, M2C_UNK arg3) {
    M2C_FIELD(arg1, s32 *, 0x1C) = arg2;
    func_02007f00(arg0, arg1, arg3);
}

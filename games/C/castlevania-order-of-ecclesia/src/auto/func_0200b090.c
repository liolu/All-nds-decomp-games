#include "m2c.h"

M2C_UNK func_02008cd4();       /* extern */

s32 func_0200b090(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_02008cd4(M2C_FIELD(arg0, s32 *, 0x28) + arg2, arg1, arg3);
    return 0;
}

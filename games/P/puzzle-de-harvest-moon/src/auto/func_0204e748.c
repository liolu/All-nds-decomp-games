#include "m2c.h"

M2C_UNK func_02042c6c();                /* extern */
M2C_UNK func_02042c90();                            /* extern */
M2C_UNK func_02050a90();       /* extern */

void func_0204e748(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02042c6c(arg2, (arg0 + 0x1F) & ~0x1F);
    func_02042c90();
    func_02050a90(arg2, arg0, arg1);
}

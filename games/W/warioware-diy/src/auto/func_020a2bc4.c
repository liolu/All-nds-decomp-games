#include "m2c.h"

M2C_UNK func_02093e28();                /* extern */
M2C_UNK func_02093e4c();                            /* extern */
M2C_UNK func_020a5008();       /* extern */

void func_020a2bc4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02093e28(arg2, (arg0 + 0x1F) & ~0x1F);
    func_02093e4c();
    func_020a5008(arg2, arg0, arg1);
}

#include "m2c.h"

M2C_UNK func_02006f8c();                /* extern */
M2C_UNK func_02006fb0();                            /* extern */
M2C_UNK func_0201443c();       /* extern */

void func_0201209c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02006f8c(arg2, (arg0 + 0x1F) & ~0x1F);
    func_02006fb0();
    func_0201443c(arg2, arg0, arg1);
}

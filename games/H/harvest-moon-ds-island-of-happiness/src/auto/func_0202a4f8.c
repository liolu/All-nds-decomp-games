#include "m2c.h"

M2C_UNK func_0201b39c();                /* extern */
M2C_UNK func_0201b3c0();                            /* extern */
M2C_UNK func_0202c93c();       /* extern */

void func_0202a4f8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0201b39c(arg2, (arg0 + 0x1F) & ~0x1F);
    func_0201b3c0();
    func_0202c93c(arg2, arg0, arg1);
}

#include "m2c.h"

M2C_UNK func_020c3070();       /* extern */
M2C_UNK func_020c5e0c();                /* extern */
M2C_UNK func_020c5e30();                            /* extern */

void func_020c0c2c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020c5e0c(arg2, (arg0 + 0x1F) & ~0x1F);
    func_020c5e30();
    func_020c3070(arg2, arg0, arg1);
}

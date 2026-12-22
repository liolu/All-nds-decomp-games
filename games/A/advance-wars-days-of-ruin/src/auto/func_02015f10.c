#include "m2c.h"

M2C_UNK func_020067e0();                /* extern */
M2C_UNK func_02006804();                            /* extern */
M2C_UNK func_020182b0();       /* extern */

void func_02015f10(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020067e0(arg2, (arg0 + 0x1F) & ~0x1F);
    func_02006804();
    func_020182b0(arg2, arg0, arg1);
}

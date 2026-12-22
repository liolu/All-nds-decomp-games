#include "m2c.h"

M2C_UNK func_02080a40();                            /* extern */
M2C_UNK func_02083a8c();       /* extern */

void func_0207c5b0(s32 arg0, M2C_UNK arg1) {
    func_02080a40();
    func_02083a8c(arg1, arg0 + 8, 0x7C);
}

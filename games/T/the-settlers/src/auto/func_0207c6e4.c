#include "m2c.h"

M2C_UNK func_02080950();                            /* extern */
M2C_UNK func_02083a8c();       /* extern */

void func_0207c6e4(s32 arg0, M2C_UNK arg1) {
    func_02080950();
    func_02083a8c(arg1, arg0 + 0x1A, 2);
    func_02083a8c(arg1, arg0 + 0x1C, 2);
    func_02083a8c(arg1, arg0 + 0x1E, 2);
    func_02083a8c(arg1, arg0 + 0x20, 2);
    func_02083a8c(arg1, arg0 + 0x22, 2);
    func_02083a8c(arg1, arg0 + 0x24, 2);
    func_02083a8c(arg1, arg0 + 0x28, 4);
}

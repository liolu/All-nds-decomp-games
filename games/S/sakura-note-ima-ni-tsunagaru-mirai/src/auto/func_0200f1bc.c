#include "m2c.h"

M2C_UNK func_01ff8480(); /* extern */
M2C_UNK func_0200efd8();                     /* extern */
M2C_UNK func_0200f0e4();            /* extern */
M2C_UNK func_0200f168(); /* extern */

void func_0200f1bc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3) {
    func_0200f0e4(arg0, 0x10000000);
    func_0200f168(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        return;
    }
    func_0200efd8(arg0);
    func_01ff8480(arg0, arg1, arg2, 0x92600000 | (arg3 >> 1));
}

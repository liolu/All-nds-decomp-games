#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0200f358();                         /* extern */
M2C_UNK func_0205b77c();                         /* extern */

s32 func_0200edac(s32 arg0) {
    func_0200f358(arg0 + 0xA0);
    func_0205b77c(arg0 + 0x2C);
    func_02004fc4(arg0);
    return arg0;
}

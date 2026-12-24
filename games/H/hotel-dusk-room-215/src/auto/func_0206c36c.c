#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0207eca8();                         /* extern */

s32 func_0206c36c(s32 arg0) {
    func_01ff987c(arg0 + 0x19C);
    func_01ff987c(arg0 + 0x8C);
    func_0207eca8(arg0 + 0x18);
    func_02004f30(arg0);
    return arg0;
}

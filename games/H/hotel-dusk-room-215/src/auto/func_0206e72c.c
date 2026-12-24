#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0206c39c();                         /* extern */
M2C_UNK func_0207eca8();                         /* extern */
M2C_UNK func_020dbb00(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */

s32 func_0206e72c(s32 arg0) {
    func_020dbb00(arg0 + 0x384, 2, 0x68, func_0207eca8);
    func_0207eca8(arg0 + 0x314);
    func_0206c39c(arg0);
    func_02004f30(arg0);
    return arg0;
}

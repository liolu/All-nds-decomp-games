#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0206c39c();                         /* extern */
M2C_UNK func_0209b230();                         /* extern */

s32 func_0207a9e4(s32 arg0) {
    func_0209b230(arg0 + 0x328);
    func_0206c39c(arg0);
    func_02004f30(arg0);
    return arg0;
}

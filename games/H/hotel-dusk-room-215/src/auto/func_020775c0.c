#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0206c39c();                         /* extern */
M2C_UNK func_02078274();                         /* extern */

s32 func_020775c0(s32 arg0) {
    func_02078274(arg0 + 0x308);
    func_0206c39c(arg0);
    func_02004f30(arg0);
    return arg0;
}

#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_0207f9c8();                         /* extern */

s32 func_0206d1b8(s32 arg0) {
    func_01ff987c(arg0 + 0x19C);
    func_01ff987c(arg0 + 0x8C);
    func_0207f9c8(arg0 + 0x18);
    return arg0;
}

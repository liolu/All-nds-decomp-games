#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0207f0f8();                         /* extern */

s32 func_0206c7e8(s32 arg0) {
    func_01ff987c(arg0 + 0x19C);
    func_01ff987c(arg0 + 0x8C);
    func_0207f0f8(arg0 + 0x18);
    func_02004f18(arg0);
    return arg0;
}

#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0200efa8();                         /* extern */
M2C_UNK func_0205aac8();                         /* extern */

s32 func_0200ea0c(s32 arg0) {
    func_0200efa8(arg0 + 0xA0);
    func_0205aac8(arg0 + 0x2C);
    func_02004f30(arg0);
    return arg0;
}

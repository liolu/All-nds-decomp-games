#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0202fc5c();                         /* extern */
M2C_UNK func_02037d3c();                         /* extern */

s32 func_02038a18(s32 arg0) {
    func_02037d3c(arg0 + 0x348);
    func_0202fc5c(arg0);
    func_02004f30(arg0);
    return arg0;
}

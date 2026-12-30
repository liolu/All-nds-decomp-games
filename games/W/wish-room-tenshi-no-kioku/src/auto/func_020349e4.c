#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_020b490c();                         /* extern */
M2C_UNK func_020b4d5c();                         /* extern */

s32 func_020349e4(s32 arg0) {
    func_020b4d5c(arg0 + 0x38);
    func_020b490c(arg0 + 0x24);
    func_02004f18(arg0);
    return arg0;
}

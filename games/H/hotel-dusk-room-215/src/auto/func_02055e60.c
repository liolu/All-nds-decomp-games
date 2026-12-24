#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_02057d04();                         /* extern */
M2C_UNK func_0209b230();                         /* extern */

s32 func_02055e60(s32 arg0) {
    func_02057d04(arg0 + 0x2F0);
    func_0209b230(arg0 + 0x14);
    func_02004f30(arg0);
    return arg0;
}

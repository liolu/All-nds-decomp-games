#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_02089344();                         /* extern */
M2C_UNK func_0209a4e8();                         /* extern */

s32 func_0206b2bc(s32 arg0) {
    func_02089344(arg0 + 0x38);
    func_0209a4e8(arg0 + 4);
    func_02004f18(arg0);
    return arg0;
}

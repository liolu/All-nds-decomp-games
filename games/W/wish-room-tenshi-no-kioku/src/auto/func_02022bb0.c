#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0206648c();                         /* extern */
M2C_UNK func_02089344();                         /* extern */

s32 func_02022bb0(s32 arg0) {
    func_0206648c(arg0 + 0x184);
    func_02089344(arg0 + 0x28);
    func_02004f18(arg0);
    return arg0;
}

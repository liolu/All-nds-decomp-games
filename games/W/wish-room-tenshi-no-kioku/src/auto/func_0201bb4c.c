#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0206648c();                         /* extern */
M2C_UNK func_02067df4();                         /* extern */
M2C_UNK func_02089344();                         /* extern */

s32 func_0201bb4c(s32 arg0) {
    func_02067df4(arg0 + 0x2A4);
    func_0206648c(arg0 + 0x180);
    func_02089344(arg0 + 0xC);
    func_02004f18(arg0);
    return arg0;
}

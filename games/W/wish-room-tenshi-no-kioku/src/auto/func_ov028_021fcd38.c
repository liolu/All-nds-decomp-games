#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_020254b0();                         /* extern */
M2C_UNK func_02064e78();                         /* extern */
M2C_UNK func_02089344();                         /* extern */
M2C_UNK func_0208b1bc();                         /* extern */

s32 func_ov028_021fcd38(s32 arg0) {
    func_01ff987c(arg0 + 0x5B8);
    func_0208b1bc(arg0 + 0x4B8);
    func_0208b1bc(arg0 + 0x480);
    func_0208b1bc(arg0 + 0x448);
    func_02089344(arg0 + 0x2E0);
    func_020254b0(arg0 + 0xC);
    func_02064e78(arg0);
    func_02004f18(arg0);
    return arg0;
}

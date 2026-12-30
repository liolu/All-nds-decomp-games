#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_020254b0();                         /* extern */
M2C_UNK func_02064e78();                         /* extern */
M2C_UNK func_02089344();                         /* extern */
M2C_UNK func_0208b1bc();                         /* extern */
M2C_UNK func_020995f8();                         /* extern */
M2C_UNK func_020dbdec(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */

s32 func_ov025_021fcda0(s32 arg0) {
    func_01ff987c(arg0 + 0x1968);
    func_020995f8(arg0 + 0x1950);
    func_020995f8(arg0 + 0x1944);
    func_020dbdec(arg0 + 0x4F4, 0x190, 0xC, func_020995f8);
    func_0208b1bc(arg0 + 0x480);
    func_0208b1bc(arg0 + 0x448);
    func_02089344(arg0 + 0x2DC);
    func_020254b0(arg0 + 0xC);
    func_02064e78(arg0);
    func_02004f18(arg0);
    return arg0;
}

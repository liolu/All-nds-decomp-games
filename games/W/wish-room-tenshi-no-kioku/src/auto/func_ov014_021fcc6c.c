#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_020254b0();                         /* extern */
M2C_UNK func_02064e78();                         /* extern */
M2C_UNK func_0207f0f8();                         /* extern */
M2C_UNK func_02089344();                         /* extern */
M2C_UNK func_020995a0();                         /* extern */

s32 func_ov014_021fcc6c(s32 arg0) {
    func_020995a0(arg0 + 0x184DC);
    func_020995a0(arg0 + 0x184D4);
    func_02089344(arg0 + 0x18378);
    func_0207f0f8(arg0 + 0x2C0);
    func_020254b0(arg0 + 0xC);
    func_02064e78(arg0);
    func_02004f18(arg0);
    return arg0;
}

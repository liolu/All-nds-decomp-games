#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_020254b0();                         /* extern */
M2C_UNK func_02064e78();                         /* extern */
M2C_UNK func_02089344();                         /* extern */

s32 func_ov015_021fcc3c(s32 arg0) {
    func_02089344(arg0 + 0x2CC);
    func_020254b0(arg0 + 0xC);
    func_02064e78(arg0);
    func_02004f18(arg0);
    return arg0;
}

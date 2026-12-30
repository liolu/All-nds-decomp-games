#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0201ba24();                         /* extern */
M2C_UNK func_02089344();                         /* extern */

s32 func_0201a7f4(s32 arg0) {
    func_0201ba24(arg0 + 0x184);
    func_02089344(arg0 + 0x28);
    func_02004f18(arg0);
    return arg0;
}

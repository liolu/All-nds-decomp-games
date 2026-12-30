#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0205e9e4();                         /* extern */
M2C_UNK func_02089344();                         /* extern */

s32 func_0205dd54(s32 arg0) {
    func_02089344(arg0 + 0x1DC);
    func_0205e9e4(arg0 + 0x24);
    func_02004f18(arg0);
    return arg0;
}

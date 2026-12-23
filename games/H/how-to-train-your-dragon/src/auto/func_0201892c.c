/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0200e168();                         /* extern */
M2C_UNK func_0201b9e8();                         /* extern */

s32 func_0201892c(s32 arg0) {
    func_0200e168(arg0 + 0x64);
    func_0201b9e8(arg0);
    func_02008784(arg0);
    return arg0;
}

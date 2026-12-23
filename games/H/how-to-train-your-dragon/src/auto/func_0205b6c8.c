/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020172ac();                         /* extern */
M2C_UNK func_0201ae08();                         /* extern */

s32 func_0205b6c8(s32 arg0) {
    func_020172ac(arg0 + 0x5C);
    func_0201ae08(arg0);
    func_02008784(arg0);
    return arg0;
}

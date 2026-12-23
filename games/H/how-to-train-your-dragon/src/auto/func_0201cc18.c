/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020182dc();                         /* extern */
M2C_UNK func_0201ae08();                         /* extern */
M2C_UNK func_0201c2d4();                         /* extern */

s32 func_0201cc18(s32 arg0) {
    func_0201c2d4(arg0 + 0x5C);
    func_020182dc(arg0 + 0xC);
    func_0201ae08(arg0);
    func_02008784(arg0);
    return arg0;
}

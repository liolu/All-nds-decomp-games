/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02012eb4();                         /* extern */
M2C_UNK func_020136f8();                         /* extern */
M2C_UNK func_02017fd8();                         /* extern */
M2C_UNK func_0206c410();                         /* extern */

s32 func_02017c00(s32 arg0) {
    func_020136f8(arg0 + 0x1B0);
    func_02012eb4(arg0 + 0x80);
    func_02017fd8(arg0);
    func_0206c410(arg0);
    return arg0;
}

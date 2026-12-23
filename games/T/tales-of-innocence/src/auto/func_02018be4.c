/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020136f8();                         /* extern */
M2C_UNK func_020188ac();                         /* extern */

s32 func_02018be4(s32 arg0) {
    func_020136f8(arg0 + 0xAC);
    func_020188ac(arg0);
    return arg0;
}

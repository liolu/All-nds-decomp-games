/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020bfc04();                         /* extern */

s32 func_020bfc40(s32 arg0) {
    func_020bfc04(arg0 + 4);
    func_02008784(arg0);
    return arg0;
}

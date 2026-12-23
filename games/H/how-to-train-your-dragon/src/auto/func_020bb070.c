/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0202d13c();                            /* extern */

s32 func_020bb070(s32 arg0) {
    func_0202d13c();
    func_02008784(arg0);
    return arg0;
}
